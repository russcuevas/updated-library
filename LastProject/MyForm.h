#pragma once
#include "MyForm1.h"
#include "MyForm11.h"
namespace LastProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ panel1;
	protected:
	private: System::Windows::Forms::Button^ StudentButton;
	private: System::Windows::Forms::Button^ LibraryButton;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label5;

	protected:









	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->StudentButton = (gcnew System::Windows::Forms::Button());
			this->LibraryButton = (gcnew System::Windows::Forms::Button());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->panel1->SuspendLayout();
			this->SuspendLayout();
			// 
			// panel1
			// 
			this->panel1->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->panel1->Controls->Add(this->StudentButton);
			this->panel1->Controls->Add(this->LibraryButton);
			this->panel1->Controls->Add(this->label3);
			this->panel1->Controls->Add(this->label5);
			this->panel1->Location = System::Drawing::Point(510, 325);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(1131, 390);
			this->panel1->TabIndex = 5;
			// 
			// StudentButton
			// 
			this->StudentButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->StudentButton->Location = System::Drawing::Point(688, 240);
			this->StudentButton->Name = L"StudentButton";
			this->StudentButton->Size = System::Drawing::Size(163, 55);
			this->StudentButton->TabIndex = 24;
			this->StudentButton->Text = L"STUDENT";
			this->StudentButton->UseVisualStyleBackColor = true;
			this->StudentButton->Click += gcnew System::EventHandler(this, &MyForm::StudentButton_Click);
			// 
			// LibraryButton
			// 
			this->LibraryButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->LibraryButton->Location = System::Drawing::Point(256, 240);
			this->LibraryButton->Name = L"LibraryButton";
			this->LibraryButton->Size = System::Drawing::Size(163, 55);
			this->LibraryButton->TabIndex = 23;
			this->LibraryButton->Text = L"LIBRARIAN";
			this->LibraryButton->UseVisualStyleBackColor = true;
			this->LibraryButton->Click += gcnew System::EventHandler(this, &MyForm::LibraryButton_Click);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::Transparent;
			this->label3->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 24, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->label3->Location = System::Drawing::Point(427, 131);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(258, 53);
			this->label3->TabIndex = 22;
			this->label3->Text = L"SIGN IN AS\?";
			this->label3->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 24, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->Location = System::Drawing::Point(63, 38);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(957, 55);
			this->label5->TabIndex = 21;
			this->label5->Text = L"WELCOME TO LIBRARY BORROWING SYSTEM";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(1902, 1033);
			this->Controls->Add(this->panel1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {

	}
private: System::Void LibraryButton_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm1^librarianLoginForm = gcnew LastProject::MyForm1();
	librarianLoginForm->ShowDialog();
	this->Close();
}
private: System::Void StudentButton_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	LastProject::MyForm11^studentLoginForm = gcnew LastProject::MyForm11();
	studentLoginForm->ShowDialog();
	this->Close();
}
};
}
