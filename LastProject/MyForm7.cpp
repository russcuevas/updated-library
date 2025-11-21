#using "C:\\Program Files (x86)\\MySQL\\MySQL Connector NET 9.5\\MySql.Data.dll"
#include "BookUpdateForm.h"

#include "MyForm2.h"
#include "MyForm3.h"
#include "MyForm4.h"
#include "MyForm5.h"
#include "MyForm6.h"
#include "MyForm7.h"
#include "MyForm8.h"
#include "MyForm9.h"
#include "MyForm10.h"
#include "MyForm16.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace System::Net;
using namespace System::IO;
using namespace System::Drawing;
using namespace System::Collections::Generic;
using namespace MySql::Data::MySqlClient;

System::Void LastProject::MyForm7::button1_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm2^ dashboardForm = gcnew LastProject::MyForm2();
	dashboardForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm7::button2_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm3^ borrowBooksForm = gcnew LastProject::MyForm3();
	borrowBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm7::button3_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm4^ returnBooksForm = gcnew LastProject::MyForm4();
	returnBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm7::button4_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm7^ manageBooksForm = gcnew LastProject::MyForm7();
	manageBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm7::button5_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm6^ manageUsersForm = gcnew LastProject::MyForm6();
	manageUsersForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm7::button6_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm7^ searchBooksForm = gcnew LastProject::MyForm7();
	searchBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm7::button7_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm8^ searchUsersForm = gcnew LastProject::MyForm8();
	searchUsersForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm7::button8_Click(System::Object^ sender, System::EventArgs^ e) {
    this->Hide();
    LastProject::MyForm5^ addBooksForm = gcnew LastProject::MyForm5();
    addBooksForm->ShowDialog();
    this->Close();
}
System::Void LastProject::MyForm7::button9_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm9^ reportsForm = gcnew LastProject::MyForm9();
	reportsForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm7::button10_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm10^ settingsForm = gcnew LastProject::MyForm10();
	settingsForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm7::button11_Click(System::Object^ sender, System::EventArgs^ e) {
    this->Hide();
    LastProject::MyForm16^ PendingsForm = gcnew LastProject::MyForm16();
    PendingsForm->ShowDialog();
    this->Close();
}






// DISPLAYING BOOKS IN THE TABLE

System::Void LastProject::MyForm7::MyForm7_Load(System::Object^ sender, System::EventArgs^ e)
{
    allBooks = gcnew List<BookData^>();

    // Setup DataGridView
    booksTableView->Columns->Clear();
    booksTableView->Rows->Clear();
    booksTableView->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;
    booksTableView->RowTemplate->Height = 100;
    booksTableView->AllowUserToAddRows = false;
    booksTableView->ReadOnly = true;

    booksTableView->Columns->Add("BOOK_NUMBER", "BOOK NUMBER");
    booksTableView->Columns->Add("BOOK_NAME", "BOOK NAME");
    booksTableView->Columns->Add("AUTHOR", "AUTHOR");
    booksTableView->Columns->Add("PUBLISHER", "PUBLISHER");
    booksTableView->Columns->Add("CATEGORY", "CATEGORY");
    booksTableView->Columns->Add("YEAR", "YEAR PUBLISHED");

    DataGridViewImageColumn^ imgCol = gcnew DataGridViewImageColumn();
    imgCol->HeaderText = "BOOK IMAGE";
    imgCol->ImageLayout = DataGridViewImageCellLayout::Stretch;
    booksTableView->Columns->Add(imgCol);

    booksTableView->Columns->Add("STATUS", "STATUS");

    DataGridViewButtonColumn^ updateCol = gcnew DataGridViewButtonColumn();
    updateCol->HeaderText = "ACTION"; // one column for both Update/Delete/Restore
    updateCol->Text = "Update";
    updateCol->UseColumnTextForButtonValue = true;
    booksTableView->Columns->Add(updateCol);

    // ==== Load Books from DB ====
    String^ connStr = "server=localhost;port=3306;user=root;password=;database=librarydb;";
    MySqlConnection^ conn = gcnew MySqlConnection(connStr);
    MySqlCommand^ cmd = gcnew MySqlCommand("SELECT * FROM books", conn);

    try {
        conn->Open();
        MySqlDataReader^ reader = cmd->ExecuteReader();

        while (reader->Read()) {
            BookData^ book = gcnew BookData();
            book->BookNumber = reader->GetString("book_number");
            book->BookName = reader->GetString("book_name");
            book->Author = reader->GetString("author");
            book->Publisher = reader->GetString("book_publisher");
            book->Category = reader->GetString("book_category");

            if (!reader->IsDBNull(reader->GetOrdinal("date_published"))) {
                DateTime date = reader->GetDateTime("date_published");
                book->YearPublished = date.ToString("yyyy-MM-dd");
            }
            else {
                book->YearPublished = "";
            }

            if (!reader->IsDBNull(reader->GetOrdinal("book_image"))) {
                array<Byte>^ imgBytes = (array<Byte>^)reader->GetValue(reader->GetOrdinal("book_image"));
                MemoryStream^ ms = gcnew MemoryStream(imgBytes);
                book->BookImage = Image::FromStream(ms);
            }

            book->Status = reader->GetString("status");


            allBooks->Add(book);
        }


        reader->Close();
        DisplayBooks(allBooks);
    }
    catch (Exception^ ex) {
        MessageBox::Show("Error loading books: " + ex->Message);
    }
    finally {
        conn->Close();
    }
}
void LastProject::MyForm7::DisplayBooks(List<BookData^>^ books)
{
    booksTableView->Rows->Clear();

    for each (BookData ^ b in books)
    {
        int rowIndex = booksTableView->Rows->Add(
            b->BookNumber,
            b->BookName,
            b->Author,
            b->Publisher,
            b->Category,
            b->YearPublished,
            b->BookImage,
            b->Status
        );

        // Change button text based on status
        DataGridViewButtonCell^ actionBtn = dynamic_cast<DataGridViewButtonCell^>(
            booksTableView->Rows[rowIndex]->Cells[booksTableView->Columns->Count - 1]);

        if (b->Status == "Deleted")
            actionBtn->Value = "Restore";
        else
            actionBtn->Value = "Update/Delete"; // or "Update" if you prefer
    }
}






System::Void LastProject::MyForm7::bookSearchNameTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {
    String^ keyword = bookNameTextBox->Text->ToLower();
    List<BookData^>^ filtered = gcnew List<BookData^>();

    for each (BookData ^ book in allBooks)
    {
        if (book->BookName->ToLower()->Contains(keyword) || book->Author->ToLower()->Contains(keyword))
            filtered->Add(book);
    }

    DisplayBooks(filtered);
}

System::Void LastProject::MyForm7::booksTableViewData_CellContentClick(
    System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e)
{
    if (e->RowIndex < 0) return; // Ignore header row clicks

    BookData^ selectedBook = allBooks[e->RowIndex];

    // The button column is the last column
    int actionColIndex = booksTableView->Columns->Count - 1;
    if (e->ColumnIndex != actionColIndex) return;

    String^ btnText = booksTableView->Rows[e->RowIndex]->Cells[actionColIndex]->Value->ToString();

    if (selectedBook->Status == "Deleted") {
        // Restore book
        if (MessageBox::Show(
            "Restore book: " + selectedBook->BookName + "?",
            "Confirm",
            MessageBoxButtons::YesNo
        ) == ::DialogResult::Yes)
        {
            String^ connStr = "server=localhost;port=3306;user=root;password=;database=librarydb;";
            MySqlConnection^ conn = gcnew MySqlConnection(connStr);
            MySqlCommand^ cmd = gcnew MySqlCommand(
                "UPDATE books SET status = 'Available' WHERE book_number = @book_number",
                conn
            );
            cmd->Parameters->AddWithValue("@book_number", selectedBook->BookNumber);

            try {
                conn->Open();
                cmd->ExecuteNonQuery();
                selectedBook->Status = "Available";
                DisplayBooks(allBooks);
                MessageBox::Show("Book restored successfully!");
            }
            catch (Exception^ ex) {
                MessageBox::Show("Failed to restore book: " + ex->Message);
            }
            finally {
                conn->Close();
            }
        }
    }
    else {
        // Available book: ask update, delete, or close/cancel
        System::Windows::Forms::DialogResult dr = MessageBox::Show(
            "Choose action for book: " + selectedBook->BookName + "\nYes = Update\nNo = Delete",
            "Select Action",
            MessageBoxButtons::YesNoCancel
        );

        if (dr == System::Windows::Forms::DialogResult::Yes) {
            // Hide or close current MyForm7
            this->Hide();  // or this->Close(); if you want to fully close

            // Open BookUpdateForm
            BookUpdateForm^ updateForm = gcnew BookUpdateForm(selectedBook);
            if (updateForm->ShowDialog() == ::DialogResult::OK) {
                // Reopen MyForm7 after updating
                this->Show();           // if you used Hide()
                MyForm7_Load(sender, e); // reload data
            }
            else {
                // If update was canceled, also show MyForm7 again
                this->Show();
            }
        }
        else if (dr == System::Windows::Forms::DialogResult::No) {
            // Delete (mark as Deleted)
            String^ connStr = "server=localhost;port=3306;user=root;password=;database=librarydb;";
            MySqlConnection^ conn = gcnew MySqlConnection(connStr);
            MySqlCommand^ cmd = gcnew MySqlCommand(
                "UPDATE books SET status = 'Deleted' WHERE book_number = @book_number",
                conn
            );
            cmd->Parameters->AddWithValue("@book_number", selectedBook->BookNumber);

            try {
                conn->Open();
                cmd->ExecuteNonQuery();
                selectedBook->Status = "Deleted";
                DisplayBooks(allBooks);
                MessageBox::Show("Book deleted successfully!");
            }
            catch (Exception^ ex) {
                MessageBox::Show("Failed to delete book: " + ex->Message);
            }
            finally {
                conn->Close();
            }
        }
        else if (dr == System::Windows::Forms::DialogResult::Cancel) {
            // User clicked Close or Cancel — do nothing
            return;
        }
    }
}




// END DISPLAYING BOOKS IN THE TABLE

