#using "C:\\Program Files (x86)\\MySQL\\MySQL Connector NET 9.5\\MySql.Data.dll"
#include "StudentSession.h"
#include "MyForm12.h"
#include "MyForm13.h"
#include "MyForm14.h"
#include "MyForm15.h"

using namespace System;
using namespace System::Windows::Forms;

System::Void LastProject::MyForm12::button1_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm12^ dashboardForm = gcnew LastProject::MyForm12();
	dashboardForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm12::button2_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm13^ availableBooksForm = gcnew LastProject::MyForm13();
	availableBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm12::button3_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm14^ borrowingBooksForm = gcnew LastProject::MyForm14();
	borrowingBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm12::button4_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm15^ dueBooksForm = gcnew LastProject::MyForm15();
	dueBooksForm->ShowDialog();
	this->Close();
}

System::Void LastProject::MyForm12::MyForm12_Load(System::Object^ sender, System::EventArgs^ e) {
	studentFullnameLabelAuth->Text = StudentSession::Fullname;
	studentNumberLabelAuth->Text = StudentSession::StudentNumber;
}


System::Void LastProject::MyForm12::studentFullnameLabelAuth_Click(System::Object^ sender, System::EventArgs^ e) {

}


System::Void LastProject::MyForm12::studentNumberLabelAuth_Click(System::Object^ sender, System::EventArgs^ e) {

}