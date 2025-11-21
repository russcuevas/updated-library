#include "MyForm12.h"
#include "MyForm13.h"
#include "MyForm14.h"
#include "MyForm15.h"

using namespace System;
using namespace System::Windows::Forms;

System::Void LastProject::MyForm15::button1_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm12^ dashboardForm = gcnew LastProject::MyForm12();
	dashboardForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm15::button2_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm13^ availableBooksForm = gcnew LastProject::MyForm13();
	availableBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm15::button3_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm14^ borrowedBooksForm = gcnew LastProject::MyForm14();
	borrowedBooksForm->ShowDialog();
	this->Close();
}
System::Void LastProject::MyForm15::button4_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm15^ borrowedBooksForm = gcnew LastProject::MyForm15();
	borrowedBooksForm->ShowDialog();
	this->Close();
}