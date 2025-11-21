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

System::Void LastProject::MyForm6::button1_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm2^ dashboardForm = gcnew LastProject::MyForm2();
	dashboardForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm6::button2_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm3^ borrowBooksForm = gcnew LastProject::MyForm3();
	borrowBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm6::button3_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm4^ returnBooksForm = gcnew LastProject::MyForm4();
	returnBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm6::button4_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm7^ manageBooksForm = gcnew LastProject::MyForm7();
	manageBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm6::button5_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm6^ manageUsersForm = gcnew LastProject::MyForm6();
	manageUsersForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm6::button6_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm7^ searchBooksForm = gcnew LastProject::MyForm7();
	searchBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm6::button7_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm8^ searchUsersForm = gcnew LastProject::MyForm8();
	searchUsersForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm6::button9_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm9^ reportsForm = gcnew LastProject::MyForm9();
	reportsForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm6::button10_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm10^ settingsForm = gcnew LastProject::MyForm10();
	settingsForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm6::button8_Click(System::Object^ sender, System::EventArgs^ e) {
    this->Hide();
    LastProject::MyForm16^ PendingsForm = gcnew LastProject::MyForm16();
    PendingsForm->ShowDialog();
    this->Close();
}


System::Void LastProject::MyForm6::idNumberTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}
System::Void LastProject::MyForm6::fullNameTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {
    int cursorPos = fullNameTextBox->SelectionStart;

    System::String^ cleanedText = "";
    for (int i = 0; i < fullNameTextBox->Text->Length; i++) {
        wchar_t ch = fullNameTextBox->Text[i];
        if (Char::IsLetter(ch) || ch == ' ') {
            cleanedText += ch;
        }
    }

    if (cleanedText != fullNameTextBox->Text) {
        fullNameTextBox->Text = cleanedText;
        fullNameTextBox->SelectionStart = cursorPos - 1;
    }
}

System::Void LastProject::MyForm6::courseSectionTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}
System::Void LastProject::MyForm6::emailTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}
System::Void LastProject::MyForm6::textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}
System::Void LastProject::MyForm6::addStudentBtn_Click(System::Object^ sender, System::EventArgs^ e) {

    String^ studentId = idNumberTextBox->Text->Trim();
    String^ studentName = fullNameTextBox->Text->Trim();
    String^ courseSection = courseSectionTextBox->Text->Trim();
    String^ studentEmail = emailTextBox->Text->Trim();
    String^ studentPassword = "BSU123"; // Default password

    if (String::IsNullOrEmpty(studentId) || String::IsNullOrEmpty(studentName) ||
        String::IsNullOrEmpty(courseSection) || String::IsNullOrEmpty(studentEmail))
    {
        MessageBox::Show("Please complete all fields.",
            "Missing Fields", MessageBoxButtons::OK, MessageBoxIcon::Warning);
        return;
    }

    MySqlConnection^ conn = GetDatabaseConnection();

    try
    {
        conn->Open();

        // --- Check if student_number already exists ---
        MySqlCommand^ checkCmd = gcnew MySqlCommand(
            "SELECT COUNT(*) FROM students WHERE student_number = @student_number", conn);
        checkCmd->Parameters->AddWithValue("@student_number", studentId);
        int count = Convert::ToInt32(checkCmd->ExecuteScalar());

        if (count > 0)
        {
            MessageBox::Show("Student number already exists. This account already exists.",
                "Duplicate Student", MessageBoxButtons::OK, MessageBoxIcon::Warning);
            return;
        }

        // --- Insert new student ---
        MySqlCommand^ cmd = gcnew MySqlCommand(
            "INSERT INTO students (student_number, email, course_section, fullname, password) "
            "VALUES (@student_number, @email, @course_section, @fullname, @password)", conn);

        cmd->Parameters->AddWithValue("@student_number", studentId);
        cmd->Parameters->AddWithValue("@email", studentEmail);
        cmd->Parameters->AddWithValue("@course_section", courseSection);
        cmd->Parameters->AddWithValue("@fullname", studentName);
        cmd->Parameters->AddWithValue("@password", studentPassword);

        cmd->ExecuteNonQuery();

        MessageBox::Show("Student added successfully!",
            "Success", MessageBoxButtons::OK, MessageBoxIcon::Information);

        idNumberTextBox->Clear();
        fullNameTextBox->Clear();
        courseSectionTextBox->Clear();
        emailTextBox->Clear();
    }
    catch (Exception^ ex)
    {
        MessageBox::Show("Failed to add student: " + ex->Message,
            "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
    }
    finally
    {
        conn->Close();
    }
}



