#pragma once

namespace LastProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm5
	/// </summary>
	public ref class MyForm5 : public System::Windows::Forms::Form
	{
	public:
		MyForm5(void)
		{
			InitializeComponent();
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->Load += gcnew System::EventHandler(this, &LastProject::MyForm5::MyForm5_Load);

			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm5()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ button6;
	protected:
	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Panel^ panel3;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label19;
	private: System::Windows::Forms::Panel^ panel4;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Panel^ panel1;

	private: System::Windows::Forms::Label^ label20;
	private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;
	private: System::Windows::Forms::Button^ button7;
	private: System::Windows::Forms::Button^ button9;
	private: System::Windows::Forms::Button^ button10;
	private: System::Windows::Forms::Panel^ panel5;
	private: System::Windows::Forms::TextBox^ bookPublisherTextBox;


	private: System::Windows::Forms::Label^ label11;

	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Button^ addBookBtn;



	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::TextBox^ bookNumberTextBox;



	private: System::Windows::Forms::Label^ label4;



	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ authorTextBox;


	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::TextBox^ bookNameTextBox;




	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::ComboBox^ bookCategoryComboBox;



	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Button^ chooseImageBtn;

	private: System::Windows::Forms::OpenFileDialog^ openFileDialog1;
	private: System::Windows::Forms::DateTimePicker^ datePublishTxtBox;
	private: System::Windows::Forms::Panel^ panel6;
	private: System::Windows::Forms::Button^ button8;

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm5::typeid));
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label19 = (gcnew System::Windows::Forms::Label());
			this->panel4 = (gcnew System::Windows::Forms::Panel());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->panel6 = (gcnew System::Windows::Forms::Panel());
			this->label20 = (gcnew System::Windows::Forms::Label());
			this->flowLayoutPanel1 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->button9 = (gcnew System::Windows::Forms::Button());
			this->button10 = (gcnew System::Windows::Forms::Button());
			this->panel5 = (gcnew System::Windows::Forms::Panel());
			this->datePublishTxtBox = (gcnew System::Windows::Forms::DateTimePicker());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->chooseImageBtn = (gcnew System::Windows::Forms::Button());
			this->bookCategoryComboBox = (gcnew System::Windows::Forms::ComboBox());
			this->bookPublisherTextBox = (gcnew System::Windows::Forms::TextBox());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->addBookBtn = (gcnew System::Windows::Forms::Button());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->bookNumberTextBox = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->authorTextBox = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->bookNameTextBox = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->panel2->SuspendLayout();
			this->panel4->SuspendLayout();
			this->panel1->SuspendLayout();
			this->flowLayoutPanel1->SuspendLayout();
			this->panel5->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// button6
			// 
			this->button6->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button6->Location = System::Drawing::Point(3, 3);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(157, 39);
			this->button6->TabIndex = 4;
			this->button6->Text = L"ALL BOOKS";
			this->button6->UseVisualStyleBackColor = true;
			this->button6->Click += gcnew System::EventHandler(this, &MyForm5::button6_Click);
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
			this->panel2->Location = System::Drawing::Point(0, 105);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(261, 928);
			this->panel2->TabIndex = 314;
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->button5->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button5->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button5.Image")));
			this->button5->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button5->Location = System::Drawing::Point(-1, 500);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(261, 94);
			this->button5->TabIndex = 7;
			this->button5->Text = L"STUDENTS";
			this->button5->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Click += gcnew System::EventHandler(this, &MyForm5::button5_Click);
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->button4->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button4->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button4.Image")));
			this->button4->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button4->Location = System::Drawing::Point(-1, 400);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(261, 94);
			this->button4->TabIndex = 6;
			this->button4->Text = L"BOOKS";
			this->button4->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm5::button4_Click);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->button3->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button3.Image")));
			this->button3->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button3->Location = System::Drawing::Point(-1, 300);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(261, 94);
			this->button3->TabIndex = 5;
			this->button3->Text = L"RETURNS AND\r\nFINES";
			this->button3->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm5::button3_Click);
			// 
			// panel3
			// 
			this->panel3->BackColor = System::Drawing::Color::White;
			this->panel3->Location = System::Drawing::Point(-1, -1);
			this->panel3->Name = L"panel3";
			this->panel3->Size = System::Drawing::Size(261, 59);
			this->panel3->TabIndex = 4;
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->button2->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button2.Image")));
			this->button2->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button2->Location = System::Drawing::Point(-1, 200);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(261, 94);
			this->button2->TabIndex = 3;
			this->button2->Text = L"ISSUE BOOK\r\nMANAGEMENT";
			this->button2->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm5::button2_Click);
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->button1->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button1.Image")));
			this->button1->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button1->Location = System::Drawing::Point(-1, 100);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(261, 94);
			this->button1->TabIndex = 2;
			this->button1->Text = L"DASHBOARD";
			this->button1->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm5::button1_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(3, 70);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(57, 18);
			this->label1->TabIndex = 0;
			this->label1->Text = L"MENU";
			// 
			// label19
			// 
			this->label19->AutoSize = true;
			this->label19->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label19->Location = System::Drawing::Point(1532, 197);
			this->label19->Name = L"label19";
			this->label19->Size = System::Drawing::Size(98, 14);
			this->label19->TabIndex = 317;
			this->label19->Text = L"DATE: 11-03-25";
			// 
			// panel4
			// 
			this->panel4->BackColor = System::Drawing::SystemColors::ControlLightLight;
			this->panel4->Controls->Add(this->label2);
			this->panel4->Location = System::Drawing::Point(3, 3);
			this->panel4->Name = L"panel4";
			this->panel4->Size = System::Drawing::Size(257, 95);
			this->panel4->TabIndex = 0;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->Location = System::Drawing::Point(133, 38);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(86, 19);
			this->label2->TabIndex = 1;
			this->label2->Text = L"e-Library\r\n";
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->panel1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel1->Controls->Add(this->panel6);
			this->panel1->Controls->Add(this->panel4);
			this->panel1->Dock = System::Windows::Forms::DockStyle::Top;
			this->panel1->Location = System::Drawing::Point(0, 0);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(1902, 105);
			this->panel1->TabIndex = 313;
			// 
			// panel6
			// 
			this->panel6->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"panel6.BackgroundImage")));
			this->panel6->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->panel6->Dock = System::Windows::Forms::DockStyle::Right;
			this->panel6->Location = System::Drawing::Point(1789, 0);
			this->panel6->Name = L"panel6";
			this->panel6->Size = System::Drawing::Size(111, 103);
			this->panel6->TabIndex = 2;
			// 
			// label20
			// 
			this->label20->AutoSize = true;
			this->label20->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label20->Location = System::Drawing::Point(1532, 224);
			this->label20->Name = L"label20";
			this->label20->Size = System::Drawing::Size(96, 14);
			this->label20->TabIndex = 318;
			this->label20->Text = L"TIME: 12:23:25";
			// 
			// flowLayoutPanel1
			// 
			this->flowLayoutPanel1->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->flowLayoutPanel1->Controls->Add(this->button6);
			this->flowLayoutPanel1->Controls->Add(this->button7);
			this->flowLayoutPanel1->Controls->Add(this->button9);
			this->flowLayoutPanel1->Controls->Add(this->button10);
			this->flowLayoutPanel1->Location = System::Drawing::Point(406, 147);
			this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
			this->flowLayoutPanel1->Size = System::Drawing::Size(176, 47);
			this->flowLayoutPanel1->TabIndex = 316;
			this->flowLayoutPanel1->Visible = false;
			// 
			// button7
			// 
			this->button7->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button7->Location = System::Drawing::Point(3, 48);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(157, 39);
			this->button7->TabIndex = 5;
			this->button7->Text = L"ALL STUDENTS";
			this->button7->UseVisualStyleBackColor = true;
			this->button7->Click += gcnew System::EventHandler(this, &MyForm5::button7_Click);
			// 
			// button9
			// 
			this->button9->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button9->Location = System::Drawing::Point(3, 93);
			this->button9->Name = L"button9";
			this->button9->Size = System::Drawing::Size(157, 39);
			this->button9->TabIndex = 6;
			this->button9->Text = L"RETURNED";
			this->button9->UseVisualStyleBackColor = true;
			this->button9->Click += gcnew System::EventHandler(this, &MyForm5::button9_Click);
			// 
			// button10
			// 
			this->button10->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button10->Location = System::Drawing::Point(3, 138);
			this->button10->Name = L"button10";
			this->button10->Size = System::Drawing::Size(157, 39);
			this->button10->TabIndex = 7;
			this->button10->Text = L"PENDING";
			this->button10->UseVisualStyleBackColor = true;
			this->button10->Click += gcnew System::EventHandler(this, &MyForm5::button10_Click);
			// 
			// panel5
			// 
			this->panel5->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->panel5->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel5->Controls->Add(this->datePublishTxtBox);
			this->panel5->Controls->Add(this->pictureBox1);
			this->panel5->Controls->Add(this->chooseImageBtn);
			this->panel5->Controls->Add(this->bookCategoryComboBox);
			this->panel5->Controls->Add(this->bookPublisherTextBox);
			this->panel5->Controls->Add(this->label11);
			this->panel5->Controls->Add(this->label10);
			this->panel5->Controls->Add(this->addBookBtn);
			this->panel5->Controls->Add(this->label9);
			this->panel5->Controls->Add(this->bookNumberTextBox);
			this->panel5->Controls->Add(this->label4);
			this->panel5->Controls->Add(this->label7);
			this->panel5->Controls->Add(this->authorTextBox);
			this->panel5->Controls->Add(this->label6);
			this->panel5->Controls->Add(this->bookNameTextBox);
			this->panel5->Controls->Add(this->label5);
			this->panel5->Location = System::Drawing::Point(454, 306);
			this->panel5->Name = L"panel5";
			this->panel5->Size = System::Drawing::Size(1476, 633);
			this->panel5->TabIndex = 320;
			this->panel5->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &MyForm5::panel5_Paint);
			// 
			// datePublishTxtBox
			// 
			this->datePublishTxtBox->Location = System::Drawing::Point(227, 350);
			this->datePublishTxtBox->Name = L"datePublishTxtBox";
			this->datePublishTxtBox->Size = System::Drawing::Size(559, 22);
			this->datePublishTxtBox->TabIndex = 120;
			this->datePublishTxtBox->ValueChanged += gcnew System::EventHandler(this, &MyForm5::datePublishTxtBox_ValueChanged);
			// 
			// pictureBox1
			// 
			this->pictureBox1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pictureBox1->Location = System::Drawing::Point(923, 350);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(182, 157);
			this->pictureBox1->TabIndex = 119;
			this->pictureBox1->TabStop = false;
			this->pictureBox1->Click += gcnew System::EventHandler(this, &MyForm5::pictureBox1_Click);
			// 
			// chooseImageBtn
			// 
			this->chooseImageBtn->Location = System::Drawing::Point(947, 546);
			this->chooseImageBtn->Name = L"chooseImageBtn";
			this->chooseImageBtn->Size = System::Drawing::Size(134, 28);
			this->chooseImageBtn->TabIndex = 118;
			this->chooseImageBtn->Text = L"Choose Image";
			this->chooseImageBtn->UseVisualStyleBackColor = true;
			this->chooseImageBtn->Click += gcnew System::EventHandler(this, &MyForm5::chooseImageBtn_Click);
			// 
			// bookCategoryComboBox
			// 
			this->bookCategoryComboBox->FormattingEnabled = true;
			this->bookCategoryComboBox->Location = System::Drawing::Point(227, 415);
			this->bookCategoryComboBox->Name = L"bookCategoryComboBox";
			this->bookCategoryComboBox->Size = System::Drawing::Size(559, 24);
			this->bookCategoryComboBox->TabIndex = 117;
			this->bookCategoryComboBox->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm5::bookCategoryComboBox_SelectedIndexChanged);
			// 
			// bookPublisherTextBox
			// 
			this->bookPublisherTextBox->Location = System::Drawing::Point(227, 484);
			this->bookPublisherTextBox->Name = L"bookPublisherTextBox";
			this->bookPublisherTextBox->Size = System::Drawing::Size(559, 22);
			this->bookPublisherTextBox->TabIndex = 116;
			this->bookPublisherTextBox->TextChanged += gcnew System::EventHandler(this, &MyForm5::bookPublisherTextBox_TextChanged);
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->BackColor = System::Drawing::Color::Transparent;
			this->label11->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label11->Location = System::Drawing::Point(59, 486);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(150, 21);
			this->label11->TabIndex = 115;
			this->label11->Text = L"BOOK PUBLISHER";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->BackColor = System::Drawing::Color::Transparent;
			this->label10->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label10->Location = System::Drawing::Point(59, 418);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(150, 21);
			this->label10->TabIndex = 113;
			this->label10->Text = L"BOOK CATEGORY";
			// 
			// addBookBtn
			// 
			this->addBookBtn->Location = System::Drawing::Point(1245, 415);
			this->addBookBtn->Name = L"addBookBtn";
			this->addBookBtn->Size = System::Drawing::Size(89, 23);
			this->addBookBtn->TabIndex = 111;
			this->addBookBtn->Text = L"ADD";
			this->addBookBtn->UseVisualStyleBackColor = true;
			this->addBookBtn->Click += gcnew System::EventHandler(this, &MyForm5::addBookBtn_Click);
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->BackColor = System::Drawing::Color::Transparent;
			this->label9->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->Location = System::Drawing::Point(59, 269);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(81, 21);
			this->label9->TabIndex = 106;
			this->label9->Text = L"AUTHOR";
			// 
			// bookNumberTextBox
			// 
			this->bookNumberTextBox->Location = System::Drawing::Point(868, 101);
			this->bookNumberTextBox->Name = L"bookNumberTextBox";
			this->bookNumberTextBox->Size = System::Drawing::Size(559, 22);
			this->bookNumberTextBox->TabIndex = 103;
			this->bookNumberTextBox->TextChanged += gcnew System::EventHandler(this, &MyForm5::bookNumberTextBox_TextChanged);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::Transparent;
			this->label4->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->Location = System::Drawing::Point(864, 67);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(132, 21);
			this->label4->TabIndex = 100;
			this->label4->Text = L"BOOK NUMBER";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->BackColor = System::Drawing::Color::Transparent;
			this->label7->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->Location = System::Drawing::Point(59, 196);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(106, 21);
			this->label7->TabIndex = 98;
			this->label7->Text = L"BOOK TITLE";
			// 
			// authorTextBox
			// 
			this->authorTextBox->Location = System::Drawing::Point(227, 269);
			this->authorTextBox->Name = L"authorTextBox";
			this->authorTextBox->Size = System::Drawing::Size(1200, 22);
			this->authorTextBox->TabIndex = 97;
			this->authorTextBox->TextChanged += gcnew System::EventHandler(this, &MyForm5::authorTextBox_TextChanged);
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->BackColor = System::Drawing::Color::Transparent;
			this->label6->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->Location = System::Drawing::Point(59, 350);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(145, 21);
			this->label6->TabIndex = 96;
			this->label6->Text = L"DATE PUBLISHED";
			// 
			// bookNameTextBox
			// 
			this->bookNameTextBox->Location = System::Drawing::Point(227, 196);
			this->bookNameTextBox->Name = L"bookNameTextBox";
			this->bookNameTextBox->Size = System::Drawing::Size(1200, 22);
			this->bookNameTextBox->TabIndex = 95;
			this->bookNameTextBox->TextChanged += gcnew System::EventHandler(this, &MyForm5::bookNameTextBox_TextChanged);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->Location = System::Drawing::Point(57, 37);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(193, 31);
			this->label5->TabIndex = 20;
			this->label5->Text = L"BOOK DETAILS";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 28.2F, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->label8->Location = System::Drawing::Point(445, 206);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(277, 50);
			this->label8->TabIndex = 319;
			this->label8->Text = L"ADD BOOK";
			// 
			// openFileDialog1
			// 
			this->openFileDialog1->FileName = L"openFileDialog1";
			this->openFileDialog1->FileOk += gcnew System::ComponentModel::CancelEventHandler(this, &MyForm5::openFileDialog1_FileOk);
			// 
			// button8
			// 
			this->button8->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->button8->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button8->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button8.Image")));
			this->button8->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button8->Location = System::Drawing::Point(-1, 600);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(261, 94);
			this->button8->TabIndex = 9;
			this->button8->Text = L"PENDINGS";
			this->button8->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button8->UseVisualStyleBackColor = false;
			this->button8->Click += gcnew System::EventHandler(this, &MyForm5::button8_Click);
			// 
			// MyForm5
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1902, 1033);
			this->Controls->Add(this->panel5);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->label19);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->label20);
			this->Controls->Add(this->flowLayoutPanel1);
			this->Name = L"MyForm5";
			this->Text = L"MyForm5";
			this->Load += gcnew System::EventHandler(this, &MyForm5::MyForm5_Load);
			this->panel2->ResumeLayout(false);
			this->panel2->PerformLayout();
			this->panel4->ResumeLayout(false);
			this->panel4->PerformLayout();
			this->panel1->ResumeLayout(false);
			this->flowLayoutPanel1->ResumeLayout(false);
			this->panel5->ResumeLayout(false);
			this->panel5->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e);
		   System::Void button2_Click(System::Object^ sender, System::EventArgs^ e);
		   System::Void button3_Click(System::Object^ sender, System::EventArgs^ e);
		   System::Void button4_Click(System::Object^ sender, System::EventArgs^ e);
		   System::Void button5_Click(System::Object^ sender, System::EventArgs^ e);
		   System::Void button6_Click(System::Object^ sender, System::EventArgs^ e);
		   System::Void button7_Click(System::Object^ sender, System::EventArgs^ e);
		   System::Void button9_Click(System::Object^ sender, System::EventArgs^ e);
		   System::Void button10_Click(System::Object^ sender, System::EventArgs^ e);
		   System::Void button8_Click(System::Object^ sender, System::EventArgs^ e);

		   System::Void yearPublishedTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e);


		   // BACKEND ADD BOOK FUNCTIONALITY
		   System::Void addBookBtn_Click(System::Object^ sender, System::EventArgs^ e);
		   System::Void bookNameTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e);
		   System::Void authorTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e);
			System::Void bookCategoryComboBox_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e);
			System::Void bookPublisherTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e);
			System::Void pictureBox1_Click(System::Object^ sender, System::EventArgs^ e);
			System::Void chooseImageBtn_Click(System::Object^ sender, System::EventArgs^ e);
			System::Void bookNumberTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e);
			System::Void datePublishTxtBox_ValueChanged(System::Object^ sender, System::EventArgs^ e);
			System::Void openFileDialog1_FileOk(System::Object^ sender, System::ComponentModel::CancelEventArgs^ e);
			System::Void MyForm5_Load(System::Object^ sender, System::EventArgs^ e);
			System::Void GenerateNextBookNumber();
	private: System::Void panel5_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
	}

};
}
