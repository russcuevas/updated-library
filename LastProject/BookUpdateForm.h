#pragma once
#include "BookData.h"

namespace LastProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for BookUpdateForm
	/// </summary>
	public ref class BookUpdateForm : public System::Windows::Forms::Form
	{
	public:
		// Default constructor
		BookUpdateForm(void)
		{
			InitializeComponent(); // MUST be called first
			this->WindowState = FormWindowState::Maximized;
			this->DialogResult = System::Windows::Forms::DialogResult::OK;
		}

		// Constructor with BookData
		BookUpdateForm(LastProject::BookData^ books)
		{
			InitializeComponent(); // MUST be called first
			this->WindowState = FormWindowState::Maximized;

			if (books == nullptr) {
				MessageBox::Show("Book data is null!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				this->Close(); // Close the form immediately
				return;
			}

			currentBook = books;
		}



	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~BookUpdateForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ button6;
	protected:
	private: System::Windows::Forms::Button^ button7;
	private: System::Windows::Forms::Button^ button10;
	private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;
	private: System::Windows::Forms::Button^ button9;
















	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Panel^ panel6;
	private: System::Windows::Forms::Panel^ panel4;
	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::Button^ button8;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Panel^ panel3;
	private: System::Windows::Forms::Label^ emailLabelAuth;
	private: System::Windows::Forms::Label^ fullnameLabelAuth;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Panel^ panel5;
	private: System::Windows::Forms::DateTimePicker^ updatedatePublishTxtBox;
	private: System::Windows::Forms::PictureBox^ updatepictureBox1;
	private: System::Windows::Forms::Button^ updatechooseImageBtn;



	private: System::Windows::Forms::ComboBox^ updatebookCategoryComboBox;
	private: System::Windows::Forms::TextBox^ updatebookPublisherTextBox;


	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Button^ updateBookBtn;

	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::TextBox^ updatebookNumberTextBox;

	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ updateauthorTextBox;

	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::TextBox^ updatebookNameTextBox;

	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label19;
	private: System::Windows::Forms::Label^ label20;
	private: System::Windows::Forms::OpenFileDialog^ updateopenFileDialog1;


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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(BookUpdateForm::typeid));
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->button10 = (gcnew System::Windows::Forms::Button());
			this->flowLayoutPanel1 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->button9 = (gcnew System::Windows::Forms::Button());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->panel6 = (gcnew System::Windows::Forms::Panel());
			this->panel4 = (gcnew System::Windows::Forms::Panel());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->emailLabelAuth = (gcnew System::Windows::Forms::Label());
			this->fullnameLabelAuth = (gcnew System::Windows::Forms::Label());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->panel5 = (gcnew System::Windows::Forms::Panel());
			this->updatedatePublishTxtBox = (gcnew System::Windows::Forms::DateTimePicker());
			this->updatepictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->updatechooseImageBtn = (gcnew System::Windows::Forms::Button());
			this->updatebookCategoryComboBox = (gcnew System::Windows::Forms::ComboBox());
			this->updatebookPublisherTextBox = (gcnew System::Windows::Forms::TextBox());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->updateBookBtn = (gcnew System::Windows::Forms::Button());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->updatebookNumberTextBox = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->updateauthorTextBox = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->updatebookNameTextBox = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label19 = (gcnew System::Windows::Forms::Label());
			this->label20 = (gcnew System::Windows::Forms::Label());
			this->updateopenFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->flowLayoutPanel1->SuspendLayout();
			this->panel4->SuspendLayout();
			this->panel2->SuspendLayout();
			this->panel3->SuspendLayout();
			this->panel1->SuspendLayout();
			this->panel5->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->updatepictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// button6
			// 
			this->button6->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button6->Location = System::Drawing::Point(2, 2);
			this->button6->Margin = System::Windows::Forms::Padding(2);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(118, 32);
			this->button6->TabIndex = 4;
			this->button6->Text = L"ALL BOOKS";
			this->button6->UseVisualStyleBackColor = true;
			this->button6->Click += gcnew System::EventHandler(this, &BookUpdateForm::button6_Click);
			// 
			// button7
			// 
			this->button7->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button7->Location = System::Drawing::Point(124, 2);
			this->button7->Margin = System::Windows::Forms::Padding(2);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(118, 32);
			this->button7->TabIndex = 5;
			this->button7->Text = L"ALL STUDENTS";
			this->button7->UseVisualStyleBackColor = true;
			this->button7->Click += gcnew System::EventHandler(this, &BookUpdateForm::button7_Click);
			// 
			// button10
			// 
			this->button10->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button10->Location = System::Drawing::Point(368, 2);
			this->button10->Margin = System::Windows::Forms::Padding(2);
			this->button10->Name = L"button10";
			this->button10->Size = System::Drawing::Size(118, 32);
			this->button10->TabIndex = 7;
			this->button10->Text = L"PENDING";
			this->button10->UseVisualStyleBackColor = true;
			this->button10->Click += gcnew System::EventHandler(this, &BookUpdateForm::button10_Click);
			// 
			// flowLayoutPanel1
			// 
			this->flowLayoutPanel1->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->flowLayoutPanel1->Controls->Add(this->button6);
			this->flowLayoutPanel1->Controls->Add(this->button7);
			this->flowLayoutPanel1->Controls->Add(this->button9);
			this->flowLayoutPanel1->Controls->Add(this->button10);
			this->flowLayoutPanel1->Location = System::Drawing::Point(266, 118);
			this->flowLayoutPanel1->Margin = System::Windows::Forms::Padding(2);
			this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
			this->flowLayoutPanel1->Size = System::Drawing::Size(546, 38);
			this->flowLayoutPanel1->TabIndex = 333;
			this->flowLayoutPanel1->Visible = false;
			// 
			// button9
			// 
			this->button9->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button9->Location = System::Drawing::Point(246, 2);
			this->button9->Margin = System::Windows::Forms::Padding(2);
			this->button9->Name = L"button9";
			this->button9->Size = System::Drawing::Size(118, 32);
			this->button9->TabIndex = 6;
			this->button9->Text = L"RETURNED";
			this->button9->UseVisualStyleBackColor = true;
			this->button9->Click += gcnew System::EventHandler(this, &BookUpdateForm::button9_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->Location = System::Drawing::Point(100, 31);
			this->label2->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(74, 16);
			this->label2->TabIndex = 1;
			this->label2->Text = L"e-Library\r\n";
			// 
			// panel6
			// 
			this->panel6->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"panel6.BackgroundImage")));
			this->panel6->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->panel6->Dock = System::Windows::Forms::DockStyle::Right;
			this->panel6->Location = System::Drawing::Point(1341, 0);
			this->panel6->Margin = System::Windows::Forms::Padding(2);
			this->panel6->Name = L"panel6";
			this->panel6->Size = System::Drawing::Size(83, 84);
			this->panel6->TabIndex = 2;
			// 
			// panel4
			// 
			this->panel4->BackColor = System::Drawing::SystemColors::ControlLightLight;
			this->panel4->Controls->Add(this->label2);
			this->panel4->Location = System::Drawing::Point(2, 2);
			this->panel4->Margin = System::Windows::Forms::Padding(2);
			this->panel4->Name = L"panel4";
			this->panel4->Size = System::Drawing::Size(193, 77);
			this->panel4->TabIndex = 0;
			// 
			// panel2
			// 
			this->panel2->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->panel2->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel2->Controls->Add(this->button8);
			this->panel2->Controls->Add(this->button5);
			this->panel2->Controls->Add(this->button4);
			this->panel2->Controls->Add(this->button3);
			this->panel2->Controls->Add(this->panel3);
			this->panel2->Controls->Add(this->button2);
			this->panel2->Controls->Add(this->button1);
			this->panel2->Controls->Add(this->label1);
			this->panel2->Dock = System::Windows::Forms::DockStyle::Left;
			this->panel2->Location = System::Drawing::Point(0, 86);
			this->panel2->Margin = System::Windows::Forms::Padding(2);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(196, 753);
			this->panel2->TabIndex = 328;
			// 
			// button8
			// 
			this->button8->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->button8->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button8->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button8.Image")));
			this->button8->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button8->Location = System::Drawing::Point(-1, 488);
			this->button8->Margin = System::Windows::Forms::Padding(2);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(196, 76);
			this->button8->TabIndex = 9;
			this->button8->Text = L"PENDINGS";
			this->button8->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button8->UseVisualStyleBackColor = false;
			this->button8->Click += gcnew System::EventHandler(this, &BookUpdateForm::button8_Click);
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->button5->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button5->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button5.Image")));
			this->button5->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button5->Location = System::Drawing::Point(-1, 406);
			this->button5->Margin = System::Windows::Forms::Padding(2);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(196, 76);
			this->button5->TabIndex = 7;
			this->button5->Text = L"STUDENTS";
			this->button5->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Click += gcnew System::EventHandler(this, &BookUpdateForm::button5_Click);
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->button4->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button4->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button4.Image")));
			this->button4->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button4->Location = System::Drawing::Point(-1, 325);
			this->button4->Margin = System::Windows::Forms::Padding(2);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(196, 76);
			this->button4->TabIndex = 6;
			this->button4->Text = L"BOOKS";
			this->button4->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &BookUpdateForm::button4_Click);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->button3->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button3.Image")));
			this->button3->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button3->Location = System::Drawing::Point(-1, 244);
			this->button3->Margin = System::Windows::Forms::Padding(2);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(196, 76);
			this->button3->TabIndex = 5;
			this->button3->Text = L"FINES NEED\r\nTO PAY\r\n";
			this->button3->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &BookUpdateForm::button3_Click);
			// 
			// panel3
			// 
			this->panel3->BackColor = System::Drawing::Color::White;
			this->panel3->Controls->Add(this->emailLabelAuth);
			this->panel3->Controls->Add(this->fullnameLabelAuth);
			this->panel3->Location = System::Drawing::Point(-1, -1);
			this->panel3->Margin = System::Windows::Forms::Padding(2);
			this->panel3->Name = L"panel3";
			this->panel3->Size = System::Drawing::Size(196, 48);
			this->panel3->TabIndex = 4;
			// 
			// emailLabelAuth
			// 
			this->emailLabelAuth->AutoSize = true;
			this->emailLabelAuth->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->emailLabelAuth->Location = System::Drawing::Point(11, 32);
			this->emailLabelAuth->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->emailLabelAuth->Name = L"emailLabelAuth";
			this->emailLabelAuth->Size = System::Drawing::Size(69, 11);
			this->emailLabelAuth->TabIndex = 321;
			this->emailLabelAuth->Text = L"Sample Name";
			// 
			// fullnameLabelAuth
			// 
			this->fullnameLabelAuth->AutoSize = true;
			this->fullnameLabelAuth->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->fullnameLabelAuth->Location = System::Drawing::Point(11, 11);
			this->fullnameLabelAuth->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->fullnameLabelAuth->Name = L"fullnameLabelAuth";
			this->fullnameLabelAuth->Size = System::Drawing::Size(69, 11);
			this->fullnameLabelAuth->TabIndex = 320;
			this->fullnameLabelAuth->Text = L"Sample Name";
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->button2->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button2.Image")));
			this->button2->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button2->Location = System::Drawing::Point(-1, 162);
			this->button2->Margin = System::Windows::Forms::Padding(2);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(196, 76);
			this->button2->TabIndex = 3;
			this->button2->Text = L"ISSUE BOOK\r\nMANAGEMENT";
			this->button2->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &BookUpdateForm::button2_Click);
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->button1->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button1.Image")));
			this->button1->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button1->Location = System::Drawing::Point(-1, 81);
			this->button1->Margin = System::Windows::Forms::Padding(2);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(196, 76);
			this->button1->TabIndex = 2;
			this->button1->Text = L"DASHBOARD";
			this->button1->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &BookUpdateForm::button1_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(2, 57);
			this->label1->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(48, 15);
			this->label1->TabIndex = 0;
			this->label1->Text = L"MENU";
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->panel1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel1->Controls->Add(this->panel6);
			this->panel1->Controls->Add(this->panel4);
			this->panel1->Dock = System::Windows::Forms::DockStyle::Top;
			this->panel1->Location = System::Drawing::Point(0, 0);
			this->panel1->Margin = System::Windows::Forms::Padding(2);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(1426, 86);
			this->panel1->TabIndex = 327;
			// 
			// panel5
			// 
			this->panel5->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->panel5->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel5->Controls->Add(this->updatedatePublishTxtBox);
			this->panel5->Controls->Add(this->updatepictureBox1);
			this->panel5->Controls->Add(this->updatechooseImageBtn);
			this->panel5->Controls->Add(this->updatebookCategoryComboBox);
			this->panel5->Controls->Add(this->updatebookPublisherTextBox);
			this->panel5->Controls->Add(this->label11);
			this->panel5->Controls->Add(this->label10);
			this->panel5->Controls->Add(this->updateBookBtn);
			this->panel5->Controls->Add(this->label9);
			this->panel5->Controls->Add(this->updatebookNumberTextBox);
			this->panel5->Controls->Add(this->label4);
			this->panel5->Controls->Add(this->label7);
			this->panel5->Controls->Add(this->updateauthorTextBox);
			this->panel5->Controls->Add(this->label6);
			this->panel5->Controls->Add(this->updatebookNameTextBox);
			this->panel5->Controls->Add(this->label5);
			this->panel5->Location = System::Drawing::Point(360, 286);
			this->panel5->Margin = System::Windows::Forms::Padding(2);
			this->panel5->Name = L"panel5";
			this->panel5->Size = System::Drawing::Size(1108, 515);
			this->panel5->TabIndex = 337;
			// 
			// updatedatePublishTxtBox
			// 
			this->updatedatePublishTxtBox->Location = System::Drawing::Point(170, 284);
			this->updatedatePublishTxtBox->Margin = System::Windows::Forms::Padding(2);
			this->updatedatePublishTxtBox->Name = L"updatedatePublishTxtBox";
			this->updatedatePublishTxtBox->Size = System::Drawing::Size(420, 20);
			this->updatedatePublishTxtBox->TabIndex = 120;
			this->updatedatePublishTxtBox->ValueChanged += gcnew System::EventHandler(this, &BookUpdateForm::updatedatePublishTxtBox_ValueChanged);
			// 
			// updatepictureBox1
			// 
			this->updatepictureBox1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->updatepictureBox1->Location = System::Drawing::Point(692, 284);
			this->updatepictureBox1->Margin = System::Windows::Forms::Padding(2);
			this->updatepictureBox1->Name = L"updatepictureBox1";
			this->updatepictureBox1->Size = System::Drawing::Size(137, 128);
			this->updatepictureBox1->TabIndex = 119;
			this->updatepictureBox1->TabStop = false;
			this->updatepictureBox1->Click += gcnew System::EventHandler(this, &BookUpdateForm::updatepictureBox1_Click);
			// 
			// updatechooseImageBtn
			// 
			this->updatechooseImageBtn->Location = System::Drawing::Point(710, 444);
			this->updatechooseImageBtn->Margin = System::Windows::Forms::Padding(2);
			this->updatechooseImageBtn->Name = L"updatechooseImageBtn";
			this->updatechooseImageBtn->Size = System::Drawing::Size(100, 23);
			this->updatechooseImageBtn->TabIndex = 118;
			this->updatechooseImageBtn->Text = L"Choose Image";
			this->updatechooseImageBtn->UseVisualStyleBackColor = true;
			this->updatechooseImageBtn->Click += gcnew System::EventHandler(this, &BookUpdateForm::updatechooseImageBtn_Click);
			// 
			// updatebookCategoryComboBox
			// 
			this->updatebookCategoryComboBox->FormattingEnabled = true;
			this->updatebookCategoryComboBox->Location = System::Drawing::Point(170, 337);
			this->updatebookCategoryComboBox->Margin = System::Windows::Forms::Padding(2);
			this->updatebookCategoryComboBox->Name = L"updatebookCategoryComboBox";
			this->updatebookCategoryComboBox->Size = System::Drawing::Size(420, 21);
			this->updatebookCategoryComboBox->TabIndex = 117;
			this->updatebookCategoryComboBox->SelectedIndexChanged += gcnew System::EventHandler(this, &BookUpdateForm::updatebookCategoryComboBox_SelectedIndexChanged);
			// 
			// updatebookPublisherTextBox
			// 
			this->updatebookPublisherTextBox->Location = System::Drawing::Point(170, 393);
			this->updatebookPublisherTextBox->Margin = System::Windows::Forms::Padding(2);
			this->updatebookPublisherTextBox->Name = L"updatebookPublisherTextBox";
			this->updatebookPublisherTextBox->Size = System::Drawing::Size(420, 20);
			this->updatebookPublisherTextBox->TabIndex = 116;
			this->updatebookPublisherTextBox->TextChanged += gcnew System::EventHandler(this, &BookUpdateForm::updatebookPublisherTextBox_TextChanged);
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->BackColor = System::Drawing::Color::Transparent;
			this->label11->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label11->Location = System::Drawing::Point(44, 395);
			this->label11->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(119, 17);
			this->label11->TabIndex = 115;
			this->label11->Text = L"BOOK PUBLISHER";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->BackColor = System::Drawing::Color::Transparent;
			this->label10->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label10->Location = System::Drawing::Point(44, 340);
			this->label10->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(118, 17);
			this->label10->TabIndex = 113;
			this->label10->Text = L"BOOK CATEGORY";
			// 
			// updateBookBtn
			// 
			this->updateBookBtn->Location = System::Drawing::Point(934, 337);
			this->updateBookBtn->Margin = System::Windows::Forms::Padding(2);
			this->updateBookBtn->Name = L"updateBookBtn";
			this->updateBookBtn->Size = System::Drawing::Size(67, 19);
			this->updateBookBtn->TabIndex = 111;
			this->updateBookBtn->Text = L"UPDATE";
			this->updateBookBtn->UseVisualStyleBackColor = true;
			this->updateBookBtn->Click += gcnew System::EventHandler(this, &BookUpdateForm::updateBookBtn_Click);
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->BackColor = System::Drawing::Color::Transparent;
			this->label9->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->Location = System::Drawing::Point(44, 219);
			this->label9->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(64, 17);
			this->label9->TabIndex = 106;
			this->label9->Text = L"AUTHOR";
			// 
			// updatebookNumberTextBox
			// 
			this->updatebookNumberTextBox->BackColor = System::Drawing::SystemColors::WindowFrame;
			this->updatebookNumberTextBox->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Bold,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->updatebookNumberTextBox->ForeColor = System::Drawing::SystemColors::Window;
			this->updatebookNumberTextBox->Location = System::Drawing::Point(651, 82);
			this->updatebookNumberTextBox->Margin = System::Windows::Forms::Padding(2);
			this->updatebookNumberTextBox->Name = L"updatebookNumberTextBox";
			this->updatebookNumberTextBox->Size = System::Drawing::Size(420, 20);
			this->updatebookNumberTextBox->TabIndex = 103;
			this->updatebookNumberTextBox->TextChanged += gcnew System::EventHandler(this, &BookUpdateForm::updatebookNumberTextBox_TextChanged);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::Transparent;
			this->label4->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->Location = System::Drawing::Point(648, 54);
			this->label4->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(103, 17);
			this->label4->TabIndex = 100;
			this->label4->Text = L"BOOK NUMBER";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->BackColor = System::Drawing::Color::Transparent;
			this->label7->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->Location = System::Drawing::Point(44, 159);
			this->label7->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(86, 17);
			this->label7->TabIndex = 98;
			this->label7->Text = L"BOOK TITLE";
			// 
			// updateauthorTextBox
			// 
			this->updateauthorTextBox->Location = System::Drawing::Point(170, 219);
			this->updateauthorTextBox->Margin = System::Windows::Forms::Padding(2);
			this->updateauthorTextBox->Name = L"updateauthorTextBox";
			this->updateauthorTextBox->Size = System::Drawing::Size(901, 20);
			this->updateauthorTextBox->TabIndex = 97;
			this->updateauthorTextBox->TextChanged += gcnew System::EventHandler(this, &BookUpdateForm::updateauthorTextBox_TextChanged);
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->BackColor = System::Drawing::Color::Transparent;
			this->label6->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->Location = System::Drawing::Point(44, 284);
			this->label6->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(117, 17);
			this->label6->TabIndex = 96;
			this->label6->Text = L"DATE PUBLISHED";
			// 
			// updatebookNameTextBox
			// 
			this->updatebookNameTextBox->Location = System::Drawing::Point(170, 159);
			this->updatebookNameTextBox->Margin = System::Windows::Forms::Padding(2);
			this->updatebookNameTextBox->Name = L"updatebookNameTextBox";
			this->updatebookNameTextBox->Size = System::Drawing::Size(901, 20);
			this->updatebookNameTextBox->TabIndex = 95;
			this->updatebookNameTextBox->TextChanged += gcnew System::EventHandler(this, &BookUpdateForm::updatebookNameTextBox_TextChanged);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->Location = System::Drawing::Point(43, 30);
			this->label5->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(163, 26);
			this->label5->TabIndex = 20;
			this->label5->Text = L"BOOK DETAILS";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 28.2F, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->label8->Location = System::Drawing::Point(354, 204);
			this->label8->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(292, 40);
			this->label8->TabIndex = 336;
			this->label8->Text = L"UPDATE BOOK";
			// 
			// label19
			// 
			this->label19->AutoSize = true;
			this->label19->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label19->Location = System::Drawing::Point(1169, 197);
			this->label19->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label19->Name = L"label19";
			this->label19->Size = System::Drawing::Size(85, 11);
			this->label19->TabIndex = 334;
			this->label19->Text = L"DATE: 11-03-25";
			// 
			// label20
			// 
			this->label20->AutoSize = true;
			this->label20->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label20->Location = System::Drawing::Point(1169, 219);
			this->label20->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label20->Name = L"label20";
			this->label20->Size = System::Drawing::Size(81, 11);
			this->label20->TabIndex = 335;
			this->label20->Text = L"TIME: 12:23:25";
			// 
			// updateopenFileDialog1
			// 
			this->updateopenFileDialog1->FileName = L"updateopenFileDialog1";
			this->updateopenFileDialog1->FileOk += gcnew System::ComponentModel::CancelEventHandler(this, &BookUpdateForm::updateopenFileDialog1_FileOk);
			// 
			// BookUpdateForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1426, 839);
			this->Controls->Add(this->panel5);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->label19);
			this->Controls->Add(this->label20);
			this->Controls->Add(this->flowLayoutPanel1);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->panel1);
			this->Name = L"BookUpdateForm";
			this->Text = L"BookUpdateForm";
			this->Load += gcnew System::EventHandler(this, &BookUpdateForm::BookUpdateForm_Load);
			this->flowLayoutPanel1->ResumeLayout(false);
			this->panel4->ResumeLayout(false);
			this->panel4->PerformLayout();
			this->panel2->ResumeLayout(false);
			this->panel2->PerformLayout();
			this->panel3->ResumeLayout(false);
			this->panel3->PerformLayout();
			this->panel1->ResumeLayout(false);
			this->panel5->ResumeLayout(false);
			this->panel5->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->updatepictureBox1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private:
		System::Void BookUpdateForm_Load(System::Object^ sender, System::EventArgs^ e);
		System::Void updatepictureBox1_Click(System::Object^ sender, System::EventArgs^ e);

		System::Void updatebookNameTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e);

		System::Void updateauthorTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e);

		System::Void updatedatePublishTxtBox_ValueChanged(System::Object^ sender, System::EventArgs^ e);
		System::Void updatebookCategoryComboBox_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e);

		System::Void updatebookPublisherTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e);

		System::Void updateBookBtn_Click(System::Object^ sender, System::EventArgs^ e);

		System::Void updatechooseImageBtn_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void updatebookNumberTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e);

		LastProject::BookData^ currentBook;

		static Image^ GetBookImageFromDatabase(String^ bookNumber);
		System::Void button1_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void button2_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void button3_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void button4_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void button5_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void button6_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void button7_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void button9_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void button10_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void button8_Click(System::Object^ sender, System::EventArgs^ e);
		System::Void updateopenFileDialog1_FileOk(System::Object^ sender, System::ComponentModel::CancelEventArgs^ e);
};
}
