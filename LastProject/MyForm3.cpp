#using "C:\\Program Files (x86)\\MySQL\\MySQL Connector NET 9.5\\MySql.Data.dll"
#include "DatabaseConnection.h"
#include "StudentData.h"
#include "BookData.h"
#include "LibrarianSession.h"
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

System::Void LastProject::MyForm3::button1_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm2^ dashboardForm = gcnew LastProject::MyForm2();
	dashboardForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm3::button2_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm3^ borrowBooksForm = gcnew LastProject::MyForm3();
	borrowBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm3::button3_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm4^ returnBooksForm = gcnew LastProject::MyForm4();
	returnBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm3::button4_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm7^ manageBooksForm = gcnew LastProject::MyForm7();
	manageBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm3::button5_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm6^ manageUsersForm = gcnew LastProject::MyForm6();
	manageUsersForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm3::button6_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm7^ searchBooksForm = gcnew LastProject::MyForm7();
	searchBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm3::button7_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm8^ searchUsersForm = gcnew LastProject::MyForm8();
	searchUsersForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm3::button9_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm9^ reportsForm = gcnew LastProject::MyForm9();
	reportsForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm3::button10_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm10^ settingsForm = gcnew LastProject::MyForm10();
	settingsForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm3::button8_Click(System::Object^ sender, System::EventArgs^ e) {
    this->Hide();
    LastProject::MyForm16^ PendingsForm = gcnew LastProject::MyForm16();
    PendingsForm->ShowDialog();
    this->Close();
}

System::Void LastProject::MyForm3::MyForm3_Load(System::Object^ sender, System::EventArgs^ e) {

    fullnameLabelAuth->Text = LibrarianSession::Fullname;
    emailLabelAuth->Text = LibrarianSession::Email;

    MySqlConnection^ conn = GetDatabaseConnection();

    try {
        conn->Open();

        // --- Load student numbers ---
        studentCombobox->Items->Clear();
        String^ studentQuery = "SELECT student_number FROM students ORDER BY student_number ASC";
        MySqlCommand^ studentCmd = gcnew MySqlCommand(studentQuery, conn);
        MySqlDataReader^ studentReader = studentCmd->ExecuteReader();
        while (studentReader->Read()) {
            studentCombobox->Items->Add(studentReader["student_number"]->ToString());
        }
        studentReader->Close();

        // Enable autocomplete for students
        studentCombobox->AutoCompleteMode = AutoCompleteMode::SuggestAppend;
        studentCombobox->AutoCompleteSource = AutoCompleteSource::ListItems;

        // --- Load book numbers ---
        BookNumberCombobox->Items->Clear();

        MySqlConnection^ conn = GetDatabaseConnection();
        try {
            conn->Open();

            String^ query = "SELECT book_number, book_name FROM books ORDER BY book_number ASC";
            MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
            MySqlDataReader^ reader = cmd->ExecuteReader();

            while (reader->Read()) {
                String^ displayText = String::Format("{0} - {1}",
                    reader["book_number"]->ToString(),
                    reader["book_name"]->ToString());
                BookNumberCombobox->Items->Add(displayText);
            }

            reader->Close();
            conn->Close();
        }
        catch (Exception^ ex) {
            MessageBox::Show("Error loading books: " + ex->Message);
        }

        // Enable autocomplete for user typing
        BookNumberCombobox->AutoCompleteMode = AutoCompleteMode::SuggestAppend;
        BookNumberCombobox->AutoCompleteSource = AutoCompleteSource::ListItems;

        conn->Close();
    }
    catch (Exception^ ex) {
        MessageBox::Show("Failed to load data: " + ex->Message);
    }
}


// FETCH STUDENTS ON COMBOBOX SELECTION CHANGE
System::Void LastProject::MyForm3::studentCombobox_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {

    String^ selectedStudent = studentCombobox->Text;
    MySqlConnection^ conn = GetDatabaseConnection();

    try {
        conn->Open();
        String^ query =
            "SELECT * "
            "FROM students WHERE student_number = @student_number";

        MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
        cmd->Parameters->AddWithValue("@student_number", selectedStudent);

        MySqlDataReader^ reader = cmd->ExecuteReader();

        if (reader->Read()) {
            studentIdTxtBox->Text = reader["id"]->ToString();
            emailLabel->Text = reader["email"]->ToString();
            studentNameLabel->Text = reader["fullname"]->ToString();
            courseAndSectionLabel->Text = reader["course_section"]->ToString();
        }

        reader->Close();
        conn->Close();
    }
    catch (Exception^ ex) {
        MessageBox::Show("Error loading student data: " + ex->Message);
    }
}

System::Void LastProject::MyForm3::studentCombobox_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	if (String::IsNullOrEmpty(studentCombobox->Text)) {
		studentIdTxtBox->Text = "";
		emailLabel->Text = "";
		studentNameLabel->Text = "";
		courseAndSectionLabel->Text = "";
	}
}

// END FETCH STUDENTS COMBO BOX

// FETCH BOOK DETAILS ON COMBOBOX SELECTION CHANGE
System::Void LastProject::MyForm3::BookNumberCombobox_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
    String^ selectedItem = BookNumberCombobox->Text;
    if (String::IsNullOrEmpty(selectedItem)) return;

    array<String^>^ parts = selectedItem->Split('-');
    if (parts->Length == 0) return;

    String^ selectedBookNumber = parts[0]->Trim();

    MySqlConnection^ conn = GetDatabaseConnection();
    try {
        conn->Open();
        String^ query = "SELECT * FROM books WHERE book_number = @book_number";
        MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
        cmd->Parameters->AddWithValue("@book_number", selectedBookNumber);

        MySqlDataReader^ reader = cmd->ExecuteReader();
        if (reader->Read()) {
            booksIdTxtBox->Text = reader["id"]->ToString();
            bookTitleLabel->Text = reader["book_name"]->ToString();
            categoryLabel->Text = reader["book_category"]->ToString();
            authorLabel->Text = reader["author"]->ToString();
            bookPublisherLabel->Text = reader["book_publisher"]->ToString();
            statusLabel->Text = reader["status"]->ToString();
            datePublishedLabel->Text = Convert::ToDateTime(reader["date_published"]).ToString("yyyy-MM-dd");

            // Set status color
            String^ statusText = statusLabel->Text->ToLower();
            if (statusText == "available") {
                statusLabel->ForeColor = Color::Green;
            }
            else if (statusText == "not available") {
                statusLabel->ForeColor = Color::Red;
            }
            else {
                statusLabel->ForeColor = Color::Black;
            }
        }

        reader->Close();
        conn->Close();
    }
    catch (Exception^ ex) {
        MessageBox::Show("Error loading book data: " + ex->Message);
    }
}


// Optional: handle TextChanged to clear labels if user erases text
System::Void LastProject::MyForm3::BookNumberCombobox_TextChanged(System::Object^ sender, System::EventArgs^ e) {
    if (String::IsNullOrEmpty(BookNumberCombobox->Text)) {
        booksIdTxtBox->Text = "";
        datePublishedLabel->Text = "";
        bookTitleLabel->Text = "";
        categoryLabel->Text = "";
        statusLabel->Text = "";
        authorLabel->Text = "";
        bookPublisherLabel->Text = "";
    }
}

// END FETCH BOOK DETAILS

// ISSUEING BOOKS
System::Void LastProject::MyForm3::issuedBtn_Click(System::Object^ sender, System::EventArgs^ e) {
    // Validate inputs
    if (String::IsNullOrEmpty(studentIdTxtBox->Text) ||
        String::IsNullOrEmpty(booksIdTxtBox->Text)) {
        MessageBox::Show("Please select a student and a book before issuing.");
        return;
    }

    int studentId = Convert::ToInt32(studentIdTxtBox->Text);
    int bookId = Convert::ToInt32(booksIdTxtBox->Text);
    DateTime dateIssued = dateIssuedTxtBox->Value;
    DateTime dueDate = dueDateTxtBox->Value;
    String^ status = "approved";

    MySqlConnection^ conn = GetDatabaseConnection();

    try {
        conn->Open();

        // Check if book is available
        String^ checkStatusQuery = "SELECT status FROM books WHERE id = @book_id";
        MySqlCommand^ checkCmd = gcnew MySqlCommand(checkStatusQuery, conn);
        checkCmd->Parameters->AddWithValue("@book_id", bookId);
        String^ currentStatus = checkCmd->ExecuteScalar()->ToString();

        if (currentStatus->ToLower() == "not available") {
            MessageBox::Show("The book is already borrowed.");
            conn->Close();
            return; // exit the method
        }

        // Insert borrowing record
        String^ insertQuery = "INSERT INTO borrowing (student_id, book_id, date_issued, due_date, status) "
            "VALUES (@student_id, @book_id, @date_issued, @due_date, @status)";
        MySqlCommand^ insertCmd = gcnew MySqlCommand(insertQuery, conn);
        insertCmd->Parameters->AddWithValue("@student_id", studentId);
        insertCmd->Parameters->AddWithValue("@book_id", bookId);
        insertCmd->Parameters->AddWithValue("@date_issued", dateIssued.ToString("yyyy-MM-dd"));
        insertCmd->Parameters->AddWithValue("@due_date", dueDate.ToString("yyyy-MM-dd"));
        insertCmd->Parameters->AddWithValue("@status", status);

        int result = insertCmd->ExecuteNonQuery();

        if (result > 0) {
            String^ updateBookQuery = "UPDATE books SET status = 'Not Available' WHERE id = @book_id";
            MySqlCommand^ updateBookCmd = gcnew MySqlCommand(updateBookQuery, conn);
            updateBookCmd->Parameters->AddWithValue("@book_id", bookId);
            updateBookCmd->ExecuteNonQuery();

            MessageBox::Show("Book successfully issued");

            // Clear form fields
            studentIdTxtBox->Text = "";
            booksIdTxtBox->Text = "";
            studentCombobox->Text = "";
            BookNumberCombobox->Text = "";
            studentNameLabel->Text = "";
            emailLabel->Text = "";
            courseAndSectionLabel->Text = "";
            bookTitleLabel->Text = "";
            categoryLabel->Text = "";
            authorLabel->Text = "";
            bookPublisherLabel->Text = "";
            datePublishedLabel->Text = "";
            statusLabel->Text = "";
        }
        else {
            MessageBox::Show("Failed to issue the book.");
        }

        conn->Close();
    }
    catch (Exception^ ex) {
        MessageBox::Show("Error issuing book: " + ex->Message);
    }
}


// END ISSUEING BOOKS


System::Void LastProject::MyForm3::booksIdTxtBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}

System::Void LastProject::MyForm3::studentIdTxtBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}

System::Void LastProject::MyForm3::emailLabel_Click(System::Object^ sender, System::EventArgs^ e) {
}

System::Void LastProject::MyForm3::studentNameLabel_Click(System::Object^ sender, System::EventArgs^ e) {
}

System::Void LastProject::MyForm3::courseAndSectionLabel_Click(System::Object^ sender, System::EventArgs^ e) {
}


System::Void LastProject::MyForm3::datePublishedLabel_Click(System::Object^ sender, System::EventArgs^ e) {
}

System::Void LastProject::MyForm3::bookTitleLabel_Click(System::Object^ sender, System::EventArgs^ e) {
}

System::Void LastProject::MyForm3::categoryLabel_Click(System::Object^ sender, System::EventArgs^ e) {
}

System::Void LastProject::MyForm3::authorLabel_Click(System::Object^ sender, System::EventArgs^ e) {
}
System::Void LastProject::MyForm3::bookPublisherLabel_Click(System::Object^ sender, System::EventArgs^ e) {
}

System::Void LastProject::MyForm3::statusLabel_Click(System::Object^ sender, System::EventArgs^ e) {
}

System::Void LastProject::MyForm3::dateIssuedTxtBox_ValueChanged(System::Object^ sender, System::EventArgs^ e) {
}

System::Void LastProject::MyForm3::dueDateTxtBox_ValueChanged(System::Object^ sender, System::EventArgs^ e) {
}


System::Void LastProject::MyForm3::fullnameLabelAuth_Click(System::Object^ sender, System::EventArgs^ e) {

}


System::Void LastProject::MyForm3::emailLabelAuth_Click(System::Object^ sender, System::EventArgs^ e) {

}

// END FETCH STUDENTS