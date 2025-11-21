#using "C:\\Program Files (x86)\\MySQL\\MySQL Connector NET 9.5\\MySql.Data.dll"
#include "StudentSession.h"
#include "MyForm11.h"
#include "MyForm12.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace MySql::Data::MySqlClient;

System::Void LastProject::MyForm11::button2_Click(System::Object^ sender, System::EventArgs^ e) {

    String^ studentNumber = studentNumberTextBox->Text;
    String^ password = studentPasswordTextBox->Text;

    if (studentNumber->Length == 0 || password->Length == 0) {
        MessageBox::Show("Please enter both student number and password.", "Login Failed",
            MessageBoxButtons::OK, MessageBoxIcon::Warning);
        return;
    }

    try {
        String^ connectionString = "Server=localhost;Database=librarydb;Uid=root;Pwd=;";
        MySqlConnection^ conn = gcnew MySqlConnection(connectionString);
        conn->Open();

        // Include "id" in SELECT
        String^ query =
            "SELECT id, fullname, student_number FROM students "
            "WHERE student_number = @StudentNumber AND password = @Password";

        MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
        cmd->Parameters->AddWithValue("@StudentNumber", studentNumber);
        cmd->Parameters->AddWithValue("@Password", password);

        MySqlDataReader^ reader = cmd->ExecuteReader();

        if (reader->Read()) {
            // Store the ID as well
            StudentSession::StudentID = Convert::ToInt32(reader["id"]);
            StudentSession::Fullname = reader["fullname"]->ToString();
            StudentSession::StudentNumber = reader["student_number"]->ToString();

            MessageBox::Show("Login Successful!", "Success",
                MessageBoxButtons::OK, MessageBoxIcon::Information);

            this->Hide();
            MyForm12^ dashboard = gcnew MyForm12();
            dashboard->ShowDialog();
            this->Close();
        }
        else {
            MessageBox::Show("Invalid student number or password.", "Login Failed",
                MessageBoxButtons::OK, MessageBoxIcon::Error);
        }

        reader->Close();
        conn->Close();
    }
    catch (Exception^ ex) {
        MessageBox::Show("Error: " + ex->Message, "Database Error",
            MessageBoxButtons::OK, MessageBoxIcon::Error);
    }
}


System::Void LastProject::MyForm11::studentPasswordTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}

System::Void LastProject::MyForm11::studentNumberTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}

System::Void LastProject::MyForm11::MyForm11_Load(System::Object^ sender, System::EventArgs^ e) {

}

