#using "C:\\Program Files (x86)\\MySQL\\MySQL Connector NET 9.5\\MySql.Data.dll"
#include "DatabaseConnection.h"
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


// NAVIGATION LINKS
System::Void LastProject::MyForm5::button1_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm2^ dashboardForm = gcnew LastProject::MyForm2();
	dashboardForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm5::button2_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm3^ borrowBooksForm = gcnew LastProject::MyForm3();
	borrowBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm5::button3_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm4^ returnBooksForm = gcnew LastProject::MyForm4();
	returnBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm5::button4_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm7^ manageBooksForm = gcnew LastProject::MyForm7();
	manageBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm5::button5_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm6^ manageUsersForm = gcnew LastProject::MyForm6();
	manageUsersForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm5::button6_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm7^ searchBooksForm = gcnew LastProject::MyForm7();
	searchBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm5::button7_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm8^ searchUsersForm = gcnew LastProject::MyForm8();
	searchUsersForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm5::button9_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm9^ reportsForm = gcnew LastProject::MyForm9();
	reportsForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm5::button10_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm10^ settingsForm = gcnew LastProject::MyForm10();
	settingsForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm5::button8_Click(System::Object^ sender, System::EventArgs^ e) {
    this->Hide();
    LastProject::MyForm16^ PendingsForm = gcnew LastProject::MyForm16();
    PendingsForm->ShowDialog();
    this->Close();
}

// END NAVIGATION LINKS

// ADD BOOK FUNCTIONS
System::Void LastProject::MyForm5::MyForm5_Load(System::Object^ sender, System::EventArgs^ e)
{
    bookCategoryComboBox->Items->Clear();
    bookCategoryComboBox->Items->Add("Fiction");
    bookCategoryComboBox->Items->Add("Finance");
    bookCategoryComboBox->Items->Add("Marketing");

    // Automatically select the first item
    if (bookCategoryComboBox->Items->Count > 0)
        bookCategoryComboBox->SelectedIndex = 0;

    GenerateNextBookNumber();
}


System::Void LastProject::MyForm5::addBookBtn_Click(System::Object^ sender, System::EventArgs^ e)
{
    String^ bookId = bookNumberTextBox->Text->Trim();
    String^ bookName = bookNameTextBox->Text->Trim();
    String^ bookAuthor = authorTextBox->Text->Trim();
    String^ bookPublisher = bookPublisherTextBox->Text->Trim();
    String^ datePublished = datePublishTxtBox->Value.ToString("yyyy-MM-dd");
    String^ bookCategory = (bookCategoryComboBox->SelectedItem != nullptr)
        ? bookCategoryComboBox->SelectedItem->ToString()
        : nullptr;

    // --- Simple validation ---
    if (String::IsNullOrEmpty(bookId) || String::IsNullOrEmpty(bookName) ||
        String::IsNullOrEmpty(bookAuthor) || String::IsNullOrEmpty(bookPublisher) ||
        String::IsNullOrEmpty(bookCategory))
    {
        MessageBox::Show("Please complete all fields.",
            "Missing Fields", MessageBoxButtons::OK, MessageBoxIcon::Warning);
        return;
    }

    MySqlConnection^ conn = GetDatabaseConnection();

    try
    {
        conn->Open();

        // --- Check if book already exists ---
        MySqlCommand^ checkCmd = gcnew MySqlCommand(
            "SELECT COUNT(*) FROM books WHERE book_name = @book_name AND author = @book_author",
            conn
        );
        checkCmd->Parameters->AddWithValue("@book_name", bookName);
        checkCmd->Parameters->AddWithValue("@book_author", bookAuthor);

        int count = Convert::ToInt32(checkCmd->ExecuteScalar());
        if (count > 0)
        {
            MessageBox::Show("A book is already exist.",
                "Duplicate Entry", MessageBoxButtons::OK, MessageBoxIcon::Warning);
            return;
        }

        // --- Insert new book ---
        MySqlCommand^ cmd = gcnew MySqlCommand(
            "INSERT INTO books (book_number, book_name, author, book_category, book_publisher, date_published, book_image, status) "
            "VALUES (@book_number, @book_name, @book_author, @book_cat, @book_pub, @book_date, @img, @status)", conn);

        cmd->Parameters->AddWithValue("@book_number", bookId);
        cmd->Parameters->AddWithValue("@book_name", bookName);
        cmd->Parameters->AddWithValue("@book_author", bookAuthor);
        cmd->Parameters->AddWithValue("@book_cat", bookCategory);
        cmd->Parameters->AddWithValue("@book_pub", bookPublisher);
        cmd->Parameters->AddWithValue("@book_date", datePublished);
        cmd->Parameters->AddWithValue("@status", "Available");

        // Image
        array<Byte>^ imgBytes = nullptr;
        if (pictureBox1->Image != nullptr)
        {
            MemoryStream^ ms = gcnew MemoryStream();
            pictureBox1->Image->Save(ms, Imaging::ImageFormat::Jpeg);
            imgBytes = ms->ToArray();
        }
        cmd->Parameters->AddWithValue("@img", imgBytes);

        cmd->ExecuteNonQuery();
        MessageBox::Show("Book added successfully!",
            "Success", MessageBoxButtons::OK, MessageBoxIcon::Information);
    }
    catch (Exception^ ex)
    {
        MessageBox::Show("Failed to add book: " + ex->Message,
            "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
    }
    finally
    {
        conn->Close();
    }

    // --- Clear UI ---
    bookNameTextBox->Clear();
    authorTextBox->Clear();
    bookPublisherTextBox->Clear();
    bookCategoryComboBox->SelectedIndex = -1;
    datePublishTxtBox->Value = DateTime::Now;
    pictureBox1->Image = nullptr;
    GenerateNextBookNumber();
}


void LastProject::MyForm5::GenerateNextBookNumber()
{
    try {
        MySqlConnection^ conn = GetDatabaseConnection();
        MySqlCommand^ cmd = gcnew MySqlCommand(
            "SELECT book_number FROM books ORDER BY book_number DESC LIMIT 1",
            conn
        );

        conn->Open();
        Object^ result = cmd->ExecuteScalar();

        String^ nextBookNumber;

        if (result != nullptr) {
            String^ lastBookNumber = result->ToString();  // e.g., B012
            int numberPart = Int32::Parse(lastBookNumber->Substring(1)); // 12
            numberPart++; // 13
            nextBookNumber = "B" + numberPart.ToString("D3"); // B013
        }
        else {
            nextBookNumber = "B001"; // First book
        }

        bookNumberTextBox->Text = nextBookNumber;
        bookNumberTextBox->ReadOnly = true;
        bookNumberTextBox->BackColor = System::Drawing::Color::DarkGray;

        conn->Close();
    }
    catch (Exception^ ex) {
        MessageBox::Show("Failed to generate book number: " + ex->Message);
    }
}


System::Void LastProject::MyForm5::pictureBox1_Click(System::Object^ sender, System::EventArgs^ e) {

}

System::Void LastProject::MyForm5::openFileDialog1_FileOk(System::Object^ sender, System::ComponentModel::CancelEventArgs^ e) {

}

// OPEN FILE DIALOG TO CHOOSE IMAGE
System::Void LastProject::MyForm5::chooseImageBtn_Click(System::Object^ sender, System::EventArgs^ e) {
	if (openFileDialog1->ShowDialog() == ::DialogResult::OK)
	{
		Image^ selectedImage = Image::FromFile(openFileDialog1->FileName);
		pictureBox1->SizeMode = PictureBoxSizeMode::StretchImage;
		pictureBox1->Image = selectedImage;
	}
}

System::Void LastProject::MyForm5::bookNameTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}

System::Void LastProject::MyForm5::authorTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}

System::Void LastProject::MyForm5::bookCategoryComboBox_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {

}
System::Void LastProject::MyForm5::bookPublisherTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}

System::Void LastProject::MyForm5::bookNumberTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}

System::Void LastProject::MyForm5::datePublishTxtBox_ValueChanged(System::Object^ sender, System::EventArgs^ e) {

}


System::Void LastProject::MyForm5::yearPublishedTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}


// END ADD BOOK FUNCTIONS
