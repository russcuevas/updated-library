#using "C:\\Program Files (x86)\\MySQL\\MySQL Connector NET 9.5\\MySql.Data.dll"
#include "BookData.h"
#include "BookUpdateForm.h"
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
using namespace System::Drawing;
using namespace System::IO;
using namespace MySql::Data::MySqlClient;

// -------------------------
//  NAVIGATION BUTTONS
// -------------------------
System::Void LastProject::BookUpdateForm::button1_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	MyForm2^ form = gcnew MyForm2();
	form->ShowDialog();
	this->Close();
}

System::Void LastProject::BookUpdateForm::button2_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	MyForm3^ form = gcnew MyForm3();
	form->ShowDialog();
	this->Close();
}

System::Void LastProject::BookUpdateForm::button3_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	MyForm4^ form = gcnew MyForm4();
	form->ShowDialog();
	this->Close();
}

System::Void LastProject::BookUpdateForm::button4_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	MyForm7^ form = gcnew MyForm7();
	form->ShowDialog();
	this->Close();
}

System::Void LastProject::BookUpdateForm::button5_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	MyForm6^ form = gcnew MyForm6();
	form->ShowDialog();
	this->Close();
}

System::Void LastProject::BookUpdateForm::button6_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	MyForm7^ form = gcnew MyForm7();
	form->ShowDialog();
	this->Close();
}

System::Void LastProject::BookUpdateForm::button7_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	MyForm8^ form = gcnew MyForm8();
	form->ShowDialog();
	this->Close();
}

System::Void LastProject::BookUpdateForm::button8_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	MyForm6^ form = gcnew MyForm6();
	form->ShowDialog();
	this->Close();
}

System::Void LastProject::BookUpdateForm::button9_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	MyForm9^ form = gcnew MyForm9();
	form->ShowDialog();
	this->Close();
}

System::Void LastProject::BookUpdateForm::button10_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	MyForm10^ form = gcnew MyForm10();
	form->ShowDialog();
	this->Close();
}

// -------------------------
//  EVENT HANDLERS
// -------------------------
System::Void LastProject::BookUpdateForm::updatepictureBox1_Click(System::Object^ sender, System::EventArgs^ e) {
	// Optional click event
}

System::Void LastProject::BookUpdateForm::updatebookNameTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {}
System::Void LastProject::BookUpdateForm::updateauthorTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {}
System::Void LastProject::BookUpdateForm::updatedatePublishTxtBox_ValueChanged(System::Object^ sender, System::EventArgs^ e) {}
System::Void LastProject::BookUpdateForm::updatebookCategoryComboBox_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {}
System::Void LastProject::BookUpdateForm::updatebookPublisherTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {}
System::Void LastProject::BookUpdateForm::updatebookNumberTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {}

// -------------------------
//  OPEN FILE DIALOG FOR IMAGE
// -------------------------
System::Void LastProject::BookUpdateForm::updateopenFileDialog1_FileOk(System::Object^ sender, System::ComponentModel::CancelEventArgs^ e)
{
	OpenFileDialog^ ofd = dynamic_cast<OpenFileDialog^>(sender);
	if (ofd != nullptr && !String::IsNullOrEmpty(ofd->FileName))
	{
		try
		{
			updatepictureBox1->Image = Image::FromFile(ofd->FileName);
			updatepictureBox1->SizeMode = PictureBoxSizeMode::StretchImage;
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error loading image: " + ex->Message);
		}
	}
}

// -------------------------
//  LOAD FORM
// -------------------------
System::Void LastProject::BookUpdateForm::BookUpdateForm_Load(System::Object^ sender, System::EventArgs^ e)
{
	if (currentBook == nullptr) {
		MessageBox::Show("No book selected.");
		this->Close();
		return;
	}

	// -------------------------
	// Populate category ComboBox
	// -------------------------
	updatebookCategoryComboBox->Items->Clear();
	updatebookCategoryComboBox->Items->Add("Fiction");
	updatebookCategoryComboBox->Items->Add("Finance");
	updatebookCategoryComboBox->Items->Add("Marketing");

	// If the current category from database is not in the ComboBox, add it
	if (!String::IsNullOrEmpty(currentBook->Category) &&
		updatebookCategoryComboBox->Items->IndexOf(currentBook->Category) == -1)
	{
		updatebookCategoryComboBox->Items->Add(currentBook->Category);
	}

	// Select the current category
	if (!String::IsNullOrEmpty(currentBook->Category))
	{
		updatebookCategoryComboBox->SelectedItem = currentBook->Category;
	}
	else if (updatebookCategoryComboBox->Items->Count > 0)
	{
		updatebookCategoryComboBox->SelectedIndex = 0;
	}

	// -------------------------
	// Populate other fields
	// -------------------------
	updatebookNumberTextBox->Text = currentBook->BookNumber;
	updatebookNumberTextBox->ReadOnly = true;

	updatebookNameTextBox->Text = currentBook->BookName;
	updateauthorTextBox->Text = currentBook->Author;
	updatebookPublisherTextBox->Text = currentBook->Publisher;

	if (!String::IsNullOrEmpty(currentBook->YearPublished))
		updatedatePublishTxtBox->Value = DateTime::Parse(currentBook->YearPublished);

	// Load image if null
	if (currentBook->BookImage == nullptr)
		currentBook->BookImage = BookUpdateForm::GetBookImageFromDatabase(currentBook->BookNumber);

	// Display the image
	if (currentBook->BookImage != nullptr) {
		updatepictureBox1->Image = currentBook->BookImage;
		updatepictureBox1->SizeMode = PictureBoxSizeMode::StretchImage;
	}
}


// -------------------------
//  CHOOSE IMAGE BUTTON
// -------------------------
System::Void LastProject::BookUpdateForm::updatechooseImageBtn_Click(System::Object^ sender, System::EventArgs^ e)
{
	OpenFileDialog^ ofd = gcnew OpenFileDialog();
	ofd->Filter = "Image Files|*.jpg;*.jpeg;*.png";

	if (ofd->ShowDialog() == ::DialogResult::OK && updatepictureBox1 != nullptr)
	{
		updatepictureBox1->Image = Image::FromFile(ofd->FileName);
		updatepictureBox1->SizeMode = PictureBoxSizeMode::StretchImage;
	}
}

// -------------------------
//  SAVE BOOK UPDATE
// -------------------------
System::Void LastProject::BookUpdateForm::updateBookBtn_Click(System::Object^ sender, System::EventArgs^ e)
{
	if (currentBook == nullptr) return;

	String^ name = updatebookNameTextBox->Text;
	String^ author = updateauthorTextBox->Text;
	String^ category = updatebookCategoryComboBox->Text;
	String^ publisher = updatebookPublisherTextBox->Text;
	String^ date = updatedatePublishTxtBox->Value.ToString("yyyy-MM-dd");
	Image^ img = updatepictureBox1->Image;

	if (String::IsNullOrWhiteSpace(name) || String::IsNullOrWhiteSpace(author) ||
		String::IsNullOrWhiteSpace(category) || String::IsNullOrWhiteSpace(publisher))
	{
		MessageBox::Show("All fields are required!", "Warning", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		return;
	}

	array<Byte>^ imgBytes = nullptr;
	if (img != nullptr)
	{
		MemoryStream^ ms = gcnew MemoryStream();
		img->Save(ms, Imaging::ImageFormat::Jpeg);
		imgBytes = ms->ToArray();
	}

	MySqlConnection^ conn = gcnew MySqlConnection("server=localhost;user=root;database=librarydb;port=3306;password=''");
	MySqlCommand^ cmd = gcnew MySqlCommand(
		"UPDATE books SET book_name=@name, author=@author, book_category=@category, book_publisher=@publisher, date_published=@date, book_image=@img WHERE book_number=@number", conn);

	cmd->Parameters->AddWithValue("@name", name);
	cmd->Parameters->AddWithValue("@author", author);
	cmd->Parameters->AddWithValue("@category", category);
	cmd->Parameters->AddWithValue("@publisher", publisher);
	cmd->Parameters->AddWithValue("@date", date);
	cmd->Parameters->AddWithValue("@img", imgBytes);
	cmd->Parameters->AddWithValue("@number", currentBook->BookNumber);

	try
	{
		conn->Open();
		cmd->ExecuteNonQuery();
		MessageBox::Show("Book updated successfully!", "Success", MessageBoxButtons::OK, MessageBoxIcon::Information);
		this->DialogResult = ::DialogResult::OK;
		this->Close();
	}
	catch (Exception^ ex)
	{
		MessageBox::Show("Error updating book: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
	}
	finally
	{
		conn->Close();
	}
}

// -------------------------
//  GET IMAGE FROM DATABASE
// -------------------------
Image^ LastProject::BookUpdateForm::GetBookImageFromDatabase(String^ bookNumber)
{
	Image^ img = nullptr;
	String^ connStr = "server=localhost;user=root;database=librarydb;port=3306;password=''";
	MySqlConnection^ conn = gcnew MySqlConnection(connStr);

	try
	{
		conn->Open();
		MySqlCommand^ cmd = gcnew MySqlCommand(
			"SELECT book_image FROM books WHERE book_number=@num", conn);
		cmd->Parameters->AddWithValue("@num", bookNumber);

		Object^ result = cmd->ExecuteScalar();
		if (result != nullptr && result != DBNull::Value)
		{
			array<Byte>^ imgBytes = (array<Byte>^)result;
			MemoryStream^ ms = gcnew MemoryStream(imgBytes);
			img = Image::FromStream(ms);
		}
	}
	catch (Exception^ ex)
	{
		MessageBox::Show("Error fetching book image: " + ex->Message);
	}
	finally
	{
		conn->Close();
	}

	return img;
}
