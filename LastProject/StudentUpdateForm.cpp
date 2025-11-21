#using "C:\\Program Files (x86)\\MySQL\\MySQL Connector NET 9.5\\MySql.Data.dll"

#include "StudentUpdateForm.h"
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

System::Void LastProject::StudentUpdateForm::button1_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm2^ dashboardForm = gcnew LastProject::MyForm2();
	dashboardForm->ShowDialog();
	this->Close();
}
System::Void LastProject::StudentUpdateForm::button2_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm3^ borrowBooksForm = gcnew LastProject::MyForm3();
	borrowBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::StudentUpdateForm::button3_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm4^ returnBooksForm = gcnew LastProject::MyForm4();
	returnBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::StudentUpdateForm::button4_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm7^ manageBooksForm = gcnew LastProject::MyForm7();
	manageBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::StudentUpdateForm::button5_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm6^ manageUsersForm = gcnew LastProject::MyForm6();
	manageUsersForm->ShowDialog();
	this->Close();
}
System::Void LastProject::StudentUpdateForm::button6_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm7^ searchBooksForm = gcnew LastProject::MyForm7();
	searchBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::StudentUpdateForm::button7_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm8^ searchUsersForm = gcnew LastProject::MyForm8();
	searchUsersForm->ShowDialog();
	this->Close();
}
System::Void LastProject::StudentUpdateForm::button9_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm9^ reportsForm = gcnew LastProject::MyForm9();
	reportsForm->ShowDialog();
	this->Close();
}
System::Void LastProject::StudentUpdateForm::button10_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm10^ settingsForm = gcnew LastProject::MyForm10();
	settingsForm->ShowDialog();
	this->Close();
}
System::Void LastProject::StudentUpdateForm::button8_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm16^ PendingsForm = gcnew LastProject::MyForm16();
	PendingsForm->ShowDialog();
	this->Close();
}


System::Void LastProject::StudentUpdateForm::StudentUpdateForm_Load(System::Object^ sender, System::EventArgs^ e) {

}


System::Void LastProject::StudentUpdateForm::updatecourseSectionTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}

System::Void LastProject::StudentUpdateForm::updatefullNameTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}
System::Void LastProject::StudentUpdateForm::updateemailTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}

System::Void LastProject::StudentUpdateForm::passwordUpdateTxtbox_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}

System::Void LastProject::StudentUpdateForm::updateIdNumberTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}

System::Void LastProject::StudentUpdateForm::updateStudentBtn_Click(System::Object^ sender, System::EventArgs^ e)
{
    String^ fullname = updatefullNameTextBox->Text;
    String^ courseSection = updatecourseSectionTextBox->Text;
    String^ email = updateemailTextBox->Text;
    String^ password = passwordUpdateTxtbox->Text;

    if (String::IsNullOrWhiteSpace(fullname) ||
        String::IsNullOrWhiteSpace(courseSection) ||
        String::IsNullOrWhiteSpace(email) ||
        String::IsNullOrWhiteSpace(password))
    {
        MessageBox::Show("All fields are required!", "Warning",
            MessageBoxButtons::OK, MessageBoxIcon::Warning);
        return;
    }

    MySqlConnection^ conn = GetDatabaseConnection();
    MySqlCommand^ cmd = gcnew MySqlCommand(
        "UPDATE students SET fullname=@fullname, course_section=@course, email=@email, password=@password "
        "WHERE student_number=@student_number", conn);

    cmd->Parameters->AddWithValue("@fullname", fullname);
    cmd->Parameters->AddWithValue("@course", courseSection);
    cmd->Parameters->AddWithValue("@email", email);
    cmd->Parameters->AddWithValue("@password", password);

    // ✔ Correct textbox for student number
    cmd->Parameters->AddWithValue("@student_number", updateIdNumberTextBox->Text);

    try
    {
        conn->Open();
        cmd->ExecuteNonQuery();

        MessageBox::Show("Student updated successfully!", "Success",
            MessageBoxButtons::OK, MessageBoxIcon::Information);

        this->DialogResult = ::DialogResult::OK;
        this->Close();
    }
    catch (Exception^ ex)
    {
        MessageBox::Show("Error updating student: " + ex->Message,
            "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
    }
    finally
    {
        conn->Close();
    }
}

