#include "LibrarianSession.h"
#include "MyForm1.h"
#include "MyForm2.h"
#using "C:\\Program Files (x86)\\MySQL\\MySQL Connector NET 9.5\\MySql.Data.dll"

using namespace System;
using namespace System::Windows::Forms;
using namespace MySql::Data::MySqlClient;

System::Void LastProject::MyForm1::button2_Click(System::Object^ sender, System::EventArgs^ e) { 
    String^ email = emailTextbox->Text;
    String^ password = passwordTextbox->Text;

    if (email->Length == 0 || password->Length == 0) {
        MessageBox::Show("Please enter both email and password.", "Login Failed", MessageBoxButtons::OK, MessageBoxIcon::Warning);
        return;
    }

    try {
        String^ connectionString = "Server=localhost;Database=librarydb;Uid=root;Pwd=;";
        MySqlConnection^ conn = gcnew MySqlConnection(connectionString);
        conn->Open();

        String^ query = "SELECT fullname, email FROM librarian WHERE email=@Email AND password=@Password";
        MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
        cmd->Parameters->AddWithValue("@Email", email);
        cmd->Parameters->AddWithValue("@Password", password);

        MySqlDataReader^ reader = cmd->ExecuteReader();

        if (reader->Read()) {
            LibrarianSession::Fullname = reader->GetString("fullname");
            LibrarianSession::Email = reader->GetString("email");

            MessageBox::Show("Login Successful!", "Success", MessageBoxButtons::OK, MessageBoxIcon::Information);

            this->Hide();
            MyForm2^ dashboard = gcnew MyForm2();
            dashboard->ShowDialog();
            this->Close();
        }
        else {
            MessageBox::Show("Invalid email or password.", "Login Failed", MessageBoxButtons::OK, MessageBoxIcon::Error);
        }

        reader->Close();
        conn->Close();
    }
    catch (Exception^ ex) {
        MessageBox::Show("Error: " + ex->Message, "Database Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
    }
}

System::Void LastProject::MyForm1::passwordTextbox_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}

System::Void LastProject::MyForm1::emailTextbox_TextChanged(System::Object^ sender, System::EventArgs^ e) {

}

System::Void LastProject::MyForm1::MyForm1_Load(System::Object^ sender, System::EventArgs^ e) {

}