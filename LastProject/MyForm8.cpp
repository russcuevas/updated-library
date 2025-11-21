#using "C:\\Program Files (x86)\\MySQL\\MySQL Connector NET 9.5\\MySql.Data.dll"
#include "StudentData.h"
#include "StudentUpdateForm.h"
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

System::Void LastProject::MyForm8::button1_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm2^ dashboardForm = gcnew LastProject::MyForm2();
	dashboardForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm8::button2_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm3^ borrowBooksForm = gcnew LastProject::MyForm3();
	borrowBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm8::button3_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm4^ returnBooksForm = gcnew LastProject::MyForm4();
	returnBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm8::button4_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm7^ manageBooksForm = gcnew LastProject::MyForm7();
	manageBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm8::button5_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm6^ manageUsersForm = gcnew LastProject::MyForm6();
	manageUsersForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm8::button6_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm7^ searchBooksForm = gcnew LastProject::MyForm7();
	searchBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm8::button7_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm8^ searchUsersForm = gcnew LastProject::MyForm8();
	searchUsersForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm8::button8_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm6^ addStudentsForm = gcnew LastProject::MyForm6();
	addStudentsForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm8::button9_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm9^ reportsForm = gcnew LastProject::MyForm9();
	reportsForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm8::button10_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm10^ settingsForm = gcnew LastProject::MyForm10();
	settingsForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm8::button11_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm16^ PendingsForm = gcnew LastProject::MyForm16();
	PendingsForm->ShowDialog();
	this->Close();
}

System::Void LastProject::MyForm8::studentNameTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	String^ keyword = studentNameTextBox->Text->ToLower();
	List<StudentData^>^ filtered = gcnew List<StudentData^>();

	for each (StudentData^ students in allStudents)
	{
		if (students->FullName->ToLower()->Contains(keyword) || students->StudentNumber->ToLower()->Contains(keyword))
			filtered->Add(students);
	}

	DisplayStudents(filtered);
}

System::Void LastProject::MyForm8::studentsTableView_CellContentClick(
	System::Object^ sender,
	System::Windows::Forms::DataGridViewCellEventArgs^ e)
{
	if (e->RowIndex < 0) return; // Ignore header row clicks

	String^ colHeader = studentsTableView->Columns[e->ColumnIndex]->HeaderText;

	// SAFE: filtered list is used for display BUT:
	// update or delete must reference the displayed row
	StudentData^ selectedStudents = allStudents[e->RowIndex];

	// ✔ Updated: Use your real StudentUpdateForm
	if (colHeader == "UPDATE")
	{
		// Hide MyForm8 while updating
		this->Hide();

		StudentUpdateForm^ updateForm = gcnew StudentUpdateForm(selectedStudents);

		if (updateForm->ShowDialog() == ::DialogResult::OK)
		{
			// Reload students after update
			MyForm8_Load(sender, e);
		}

		// Show MyForm8 again after StudentUpdateForm is closed
		this->Show();
	}
	else if (colHeader == "DELETE")
	{
		if (MessageBox::Show("Delete student: " + selectedStudents->FullName + "?",
			"Confirm", MessageBoxButtons::YesNo) == ::DialogResult::Yes)
		{
			String^ connStr = "server=localhost;port=3306;user=root;password=;database=librarydb;";
			MySqlConnection^ conn = gcnew MySqlConnection(connStr);
			MySqlCommand^ cmd = gcnew MySqlCommand(
				"DELETE FROM students WHERE student_number = @student_number", conn);

			cmd->Parameters->AddWithValue("@student_number", selectedStudents->StudentNumber);

			try {
				conn->Open();
				cmd->ExecuteNonQuery();
				MessageBox::Show("Student deleted successfully!");
			}
			catch (Exception^ ex) {
				MessageBox::Show("Failed to delete student: " + ex->Message);
			}
			finally {
				conn->Close();
			}

			allStudents->RemoveAt(e->RowIndex);
			DisplayStudents(allStudents);
		}
	}
}


System::Void LastProject::MyForm8::MyForm8_Load(System::Object^ sender, System::EventArgs^ e) {
	allStudents = gcnew List<StudentData^>();

	studentsTableView->Columns->Clear();
	studentsTableView->Rows->Clear();
	studentsTableView->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;
	studentsTableView->RowTemplate->Height = 30;
	studentsTableView->AllowUserToAddRows = false;
	studentsTableView->ReadOnly = true;

	studentsTableView->Columns->Add("STUDENT_NUMBER", "STUDENT NUMBER");
	studentsTableView->Columns->Add("FULLNAME", "FULL NAME");
	studentsTableView->Columns->Add("COURSE_SECTION", "COURSE SECTION");
	studentsTableView->Columns->Add("EMAIL", "EMAIL");
	studentsTableView->Columns->Add("PASSWORD", "PASSWORD");

	DataGridViewButtonColumn^ updateCol = gcnew DataGridViewButtonColumn();
	updateCol->HeaderText = "UPDATE";
	updateCol->Text = "Update";
	updateCol->UseColumnTextForButtonValue = true;
	studentsTableView->Columns->Add(updateCol);

	DataGridViewButtonColumn^ deleteCol = gcnew DataGridViewButtonColumn();
	deleteCol->HeaderText = "DELETE";
	deleteCol->Text = "Delete";
	deleteCol->UseColumnTextForButtonValue = true;
	studentsTableView->Columns->Add(deleteCol);

	String^ connStr = "server=localhost;port=3306;user=root;password=;database=librarydb;";
	MySqlConnection^ conn = gcnew MySqlConnection(connStr);
	MySqlCommand^ cmd = gcnew MySqlCommand("SELECT * FROM students", conn);

	try {
		conn->Open();
		MySqlDataReader^ reader = cmd->ExecuteReader();

		while (reader->Read()) {
			StudentData^ student = gcnew StudentData();
			student->StudentNumber = reader->GetString("student_number");
			student->FullName = reader->GetString("fullname");
			student->CourseSection = reader->GetString("course_section");
			student->Email = reader->GetString("email");
			student->Password = reader->GetString("password");

			allStudents->Add(student);
		}

		reader->Close();

		for each (StudentData ^ s in allStudents) {
			studentsTableView->Rows->Add(s->StudentNumber, s->FullName, s->CourseSection, s->Email, s->Password);
		}
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error loading students: " + ex->Message);
	}
	finally {
		conn->Close();
	}
}

void LastProject::MyForm8::DisplayStudents(
    System::Collections::Generic::List<LastProject::StudentData^>^ students)
{
    studentsTableView->Rows->Clear();

    for each (StudentData ^ s in students)
    {
        studentsTableView->Rows->Add(
            s->StudentNumber,
            s->FullName,
            s->CourseSection,
            s->Email,
            s->Password
        );
    }
}







