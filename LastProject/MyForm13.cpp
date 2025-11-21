#using "C:\\Program Files (x86)\\MySQL\\MySQL Connector NET 9.5\\MySql.Data.dll"
#include "BookData.h"
#include "StudentSession.h"
#include "MyForm12.h"
#include "MyForm13.h"
#include "MyForm14.h"
#include "MyForm15.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace MySql::Data::MySqlClient;
using namespace System::IO;

System::Void LastProject::MyForm13::button1_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm12^ dashboardForm = gcnew LastProject::MyForm12();
	dashboardForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm13::button2_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm13^ availableBooksForm = gcnew LastProject::MyForm13();
	availableBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm13::button3_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm14^ borrowedBooksForm = gcnew LastProject::MyForm14();
	borrowedBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm13::button4_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm15^ borrowedBooksForm = gcnew LastProject::MyForm15();
	borrowedBooksForm->ShowDialog();
	this->Close();
}

System::Void LastProject::MyForm13::availableBooksView_CellContentClick(
    System::Object^ sender, DataGridViewCellEventArgs^ e)
{
    if (e->RowIndex < 0) return;

    if (availableBooksView->Columns[e->ColumnIndex]->Name == "RESERVE_BUTTON")
    {
        String^ bookTitle =
            availableBooksView->Rows[e->RowIndex]->Cells["BOOK_NAME"]->Value->ToString();

        String^ status =
            availableBooksView->Rows[e->RowIndex]->Cells["STATUS"]->Value->ToString();

        if (status->ToLower() != "available") {
            MessageBox::Show("This book cannot be reserved because it is not available.");
            return;
        }

        System::Windows::Forms::DialogResult confirm = MessageBox::Show(
            "Reserve this book?\n\n" + bookTitle,
            "Confirm",
            MessageBoxButtons::YesNo,
            MessageBoxIcon::Question
        );

        if (confirm == System::Windows::Forms::DialogResult::Yes) {
            ReserveBook(bookTitle);
        }
    }
}

System::Void LastProject::MyForm13::availableBooksView_CellFormatting(
    System::Object^ sender, DataGridViewCellFormattingEventArgs^ e)
{
    if (availableBooksView->Columns[e->ColumnIndex]->Name == "STATUS" && e->Value != nullptr) {
        String^ status = e->Value->ToString()->ToLower();

        if (status == "available")
            e->CellStyle->ForeColor = Color::Green;
        else
            e->CellStyle->ForeColor = Color::Red;
    }
}


System::Void LastProject::MyForm13::MyForm13_Load(System::Object^ sender, System::EventArgs^ e) {
	studentFullnameLabelAuth->Text = StudentSession::Fullname;
	studentNumberLabelAuth->Text = StudentSession::StudentNumber;

	LoadAllBooks();
}

void LastProject::MyForm13::LoadAllBooks()
{
    MySqlConnection^ conn = gcnew MySqlConnection("Server=localhost;Database=librarydb;Uid=root;Pwd=;");

    try {
        conn->Open();

        String^ query =
            "SELECT book_image, book_name, author, book_category, status "
            "FROM books ORDER BY book_name ASC";

        MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
        MySqlDataReader^ reader = cmd->ExecuteReader();

        availableBooksView->Columns->Clear();
        availableBooksView->Rows->Clear();
        availableBooksView->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;
        availableBooksView->AllowUserToAddRows = false;
        availableBooksView->RowTemplate->Height = 100;
        availableBooksView->ReadOnly = true;
        availableBooksView->RowHeadersVisible = false;

        // --- IMAGE COLUMN ---
        DataGridViewImageColumn^ imgCol = gcnew DataGridViewImageColumn();
        imgCol->HeaderText = "IMAGE";
        imgCol->Name = "BOOK_IMAGE";
        imgCol->ImageLayout = DataGridViewImageCellLayout::Stretch;
        availableBooksView->Columns->Add(imgCol);

        // --- TEXT COLUMNS ---
        availableBooksView->Columns->Add("BOOK_NAME", "BOOK TITLE");
        availableBooksView->Columns->Add("AUTHOR", "AUTHOR");
        availableBooksView->Columns->Add("CATEGORY", "CATEGORY");
        availableBooksView->Columns->Add("STATUS", "STATUS");

        DataGridViewButtonColumn^ reserveBtn = gcnew DataGridViewButtonColumn();
        reserveBtn->HeaderText = "ACTION";
        reserveBtn->Text = "Reserve";
        reserveBtn->UseColumnTextForButtonValue = true;
        reserveBtn->Name = "RESERVE_BUTTON";
        reserveBtn->FlatStyle = FlatStyle::Popup;
        availableBooksView->Columns->Add(reserveBtn);



        // --- READ ROWS ---
        while (reader->Read()) {
            Image^ bookImage = nullptr;
            if (!reader->IsDBNull(0)) {
                array<unsigned char>^ imgData = (array<unsigned char>^)reader["book_image"];
                MemoryStream^ ms = gcnew MemoryStream(imgData);
                bookImage = Image::FromStream(ms);
            }

            availableBooksView->Rows->Add(
                bookImage,
                reader["book_name"]->ToString(),
                reader["author"]->ToString(),
                reader["book_category"]->ToString(),
                reader["status"]->ToString()
            );
        }

        reader->Close();
        conn->Close();
    }
    catch (Exception^ ex) {
        MessageBox::Show("Error loading books: " + ex->Message);
    }
}



System::Void LastProject::MyForm13::studentFullnameLabelAuth_Click(System::Object^ sender, System::EventArgs^ e) {

}


System::Void LastProject::MyForm13::studentNumberLabelAuth_Click(System::Object^ sender, System::EventArgs^ e) {

}

void LastProject::MyForm13::ReserveBook(String^ bookName)
{
    MySqlConnection^ conn = gcnew MySqlConnection("Server=localhost;Database=librarydb;Uid=root;Pwd=;");

    try {
        conn->Open();
        String^ bookIdQuery = "SELECT id, status FROM books WHERE book_name = @book_name LIMIT 1";
        MySqlCommand^ bookCmd = gcnew MySqlCommand(bookIdQuery, conn);
        bookCmd->Parameters->AddWithValue("@book_name", bookName);

        MySqlDataReader^ reader = bookCmd->ExecuteReader();

        if (!reader->Read()) {
            MessageBox::Show("Book not found.");
            reader->Close();
            conn->Close();
            return;
        }

        int bookId = Convert::ToInt32(reader["id"]);
        String^ currentStatus = reader["status"]->ToString()->ToLower();
        reader->Close();

        if (currentStatus != "available") {
            MessageBox::Show("The book is not available for reservation.");
            conn->Close();
            return;
        }

        String^ insertBorrowQuery =
            "INSERT INTO borrowing (student_id, book_id, date_issued, due_date, return_date, total_fines_paid, status) "
            "VALUES (@student_id, @book_id, NULL, NULL, NULL, NULL, 'reserved')";

        MySqlCommand^ reserveCmd = gcnew MySqlCommand(insertBorrowQuery, conn);
        reserveCmd->Parameters->AddWithValue("@student_id", StudentSession::StudentID);
        reserveCmd->Parameters->AddWithValue("@book_id", bookId);
        reserveCmd->ExecuteNonQuery();

        String^ updateQuery = "UPDATE books SET status = 'Not Available' WHERE id = @book_id";
        MySqlCommand^ updateCmd = gcnew MySqlCommand(updateQuery, conn);
        updateCmd->Parameters->AddWithValue("@book_id", bookId);
        updateCmd->ExecuteNonQuery();

        MessageBox::Show("Book successfully reserved!");

        conn->Close();
        LoadAllBooks();
    }
    catch (Exception^ ex) {
        MessageBox::Show("Reservation failed: " + ex->Message);
    }
}

System::Void LastProject::MyForm13::searchBookTitleTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e)
{
    String^ searchText = searchBookTitleTextBox->Text->Trim()->ToLower();
    for each (DataGridViewRow ^ row in availableBooksView->Rows)
    {
        if (row->Cells["BOOK_NAME"]->Value != nullptr)
        {
            String^ bookName = row->Cells["BOOK_NAME"]->Value->ToString()->ToLower();
            row->Visible = bookName->Contains(searchText);
        }
    }
}
