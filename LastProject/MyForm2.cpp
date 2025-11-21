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

System::Void LastProject::MyForm2::button1_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm2^ dashboardForm = gcnew LastProject::MyForm2();
	dashboardForm->ShowDialog();
	this->Close();
}

System::Void LastProject::MyForm2::button2_Click(System::Object^ sender, System::EventArgs^ e) {
    this->Hide();
    LastProject::MyForm3^ issueBookForm = gcnew LastProject::MyForm3();
	issueBookForm->ShowDialog();
	this->Close ();
}
System::Void LastProject::MyForm2::button3_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm4^ returnBookForm = gcnew LastProject::MyForm4();
	returnBookForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm2::button4_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm7^ addBookForm = gcnew LastProject::MyForm7();
	addBookForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm2::button5_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm8^ addStudentForm = gcnew LastProject::MyForm8();
	addStudentForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm2::button6_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm7^ allBooksForm = gcnew LastProject::MyForm7();
	allBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm2::button7_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm8^ allStudentsForm = gcnew LastProject::MyForm8();
	allStudentsForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm2::button9_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm9^ issueBookDetailsForm = gcnew LastProject::MyForm9();
	issueBookDetailsForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm2::button10_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm10^ returnBookDetailsForm = gcnew LastProject::MyForm10();
	returnBookDetailsForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm2::button8_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm16^ PendingsForm = gcnew LastProject::MyForm16();
	PendingsForm->ShowDialog();
	this->Close();
}


System::Void LastProject::MyForm2::MyForm2_Load(System::Object^ sender, System::EventArgs^ e) {
	fullnameLabelAuth->Text = LibrarianSession::Fullname;
	emailLabelAuth->Text = LibrarianSession::Email;
}



System::Void LastProject::MyForm2::fullnameLabelAuth_Click(System::Object^ sender, System::EventArgs^ e) {

}


System::Void LastProject::MyForm2::emailLabelAuth_Click(System::Object^ sender, System::EventArgs^ e) {

}
