#pragma once

namespace LastProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm3
	/// </summary>
	public ref class MyForm3 : public System::Windows::Forms::Form
	{
	public:
		MyForm3(void)
		{
			InitializeComponent();
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			//
			//TODO: Add the constructor code here
			//
			this->studentCombobox->TextChanged += gcnew System::EventHandler(this, &MyForm3::studentCombobox_TextChanged);
			this->BookNumberCombobox->TextChanged += gcnew System::EventHandler(this, &MyForm3::BookNumberCombobox_TextChanged);

		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm3()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ label7;

	protected:

	protected:







	private: System::Windows::Forms::Label^ label16;
	private: System::Windows::Forms::Label^ label13;


	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Panel^ panel5;
	private: System::Windows::Forms::Label^ label8;



	private: System::Windows::Forms::Label^ label9;


	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Button^ issuedBtn;



	private: System::Windows::Forms::Label^ label14;

	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label15;

	private: System::Windows::Forms::Panel^ panel6;
	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Panel^ panel3;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Panel^ panel4;
	private: System::Windows::Forms::Label^ label2;

	private: System::Windows::Forms::Label^ label20;
	private: System::Windows::Forms::Label^ label19;
	private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::Button^ button7;
	private: System::Windows::Forms::Button^ button9;
	private: System::Windows::Forms::Button^ button10;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::ComboBox^ BookNumberCombobox;










	private: System::Windows::Forms::ComboBox^ studentCombobox;
	private: System::Windows::Forms::DateTimePicker^ dateIssuedTxtBox;
	private: System::Windows::Forms::DateTimePicker^ dueDateTxtBox;



	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column2;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column3;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column4;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column5;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column6;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column7;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Email;
	private: System::Windows::Forms::Panel^ panel7;
private: System::Windows::Forms::Label^ emailLabel;

private: System::Windows::Forms::Label^ courseAndSectionLabel;
private: System::Windows::Forms::Label^ studentNameLabel;
private: System::Windows::Forms::TextBox^ studentIdTxtBox;
private: System::Windows::Forms::TextBox^ booksIdTxtBox;
private: System::Windows::Forms::Label^ label21;
private: System::Windows::Forms::Label^ datePublishedLabel;

private: System::Windows::Forms::Label^ authorLabel;

private: System::Windows::Forms::Label^ bookTitleLabel;
private: System::Windows::Forms::Label^ bookPublisherLabel;
private: System::Windows::Forms::Label^ categoryLabel;
private: System::Windows::Forms::Label^ label3;
private: System::Windows::Forms::Label^ label17;
private: System::Windows::Forms::Button^ button8;
private: System::Windows::Forms::Label^ statusLabel;
private: System::Windows::Forms::Label^ label18;
private: System::Windows::Forms::Label^ emailLabelAuth;
private: System::Windows::Forms::Label^ fullnameLabelAuth;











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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm3::typeid));
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->panel5 = (gcnew System::Windows::Forms::Panel());
			this->statusLabel = (gcnew System::Windows::Forms::Label());
			this->label18 = (gcnew System::Windows::Forms::Label());
			this->categoryLabel = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->bookPublisherLabel = (gcnew System::Windows::Forms::Label());
			this->label21 = (gcnew System::Windows::Forms::Label());
			this->datePublishedLabel = (gcnew System::Windows::Forms::Label());
			this->authorLabel = (gcnew System::Windows::Forms::Label());
			this->bookTitleLabel = (gcnew System::Windows::Forms::Label());
			this->booksIdTxtBox = (gcnew System::Windows::Forms::TextBox());
			this->BookNumberCombobox = (gcnew System::Windows::Forms::ComboBox());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->issuedBtn = (gcnew System::Windows::Forms::Button());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->panel6 = (gcnew System::Windows::Forms::Panel());
			this->studentIdTxtBox = (gcnew System::Windows::Forms::TextBox());
			this->emailLabel = (gcnew System::Windows::Forms::Label());
			this->courseAndSectionLabel = (gcnew System::Windows::Forms::Label());
			this->studentNameLabel = (gcnew System::Windows::Forms::Label());
			this->studentCombobox = (gcnew System::Windows::Forms::ComboBox());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->panel7 = (gcnew System::Windows::Forms::Panel());
			this->panel4 = (gcnew System::Windows::Forms::Panel());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label20 = (gcnew System::Windows::Forms::Label());
			this->label19 = (gcnew System::Windows::Forms::Label());
			this->flowLayoutPanel1 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->button9 = (gcnew System::Windows::Forms::Button());
			this->button10 = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->Column1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column2 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column3 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column4 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column5 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column6 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column7 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Email = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->dateIssuedTxtBox = (gcnew System::Windows::Forms::DateTimePicker());
			this->dueDateTxtBox = (gcnew System::Windows::Forms::DateTimePicker());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->emailLabelAuth = (gcnew System::Windows::Forms::Label());
			this->fullnameLabelAuth = (gcnew System::Windows::Forms::Label());
			this->panel5->SuspendLayout();
			this->panel6->SuspendLayout();
			this->panel2->SuspendLayout();
			this->panel3->SuspendLayout();
			this->panel1->SuspendLayout();
			this->panel4->SuspendLayout();
			this->flowLayoutPanel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->BackColor = System::Drawing::Color::Transparent;
			this->label7->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->Location = System::Drawing::Point(10, 202);
			this->label7->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(52, 17);
			this->label7->TabIndex = 98;
			this->label7->Text = L"EMAIL:";
			// 
			// label16
			// 
			this->label16->AutoSize = true;
			this->label16->BackColor = System::Drawing::Color::Transparent;
			this->label16->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label16->Location = System::Drawing::Point(10, 7);
			this->label16->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(126, 17);
			this->label16->TabIndex = 18;
			this->label16->Text = L"STUDENT DETAILS";
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->BackColor = System::Drawing::Color::Transparent;
			this->label13->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label13->Location = System::Drawing::Point(940, 492);
			this->label13->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(96, 17);
			this->label13->TabIndex = 299;
			this->label13->Text = L"DATE ISSUED: ";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->Location = System::Drawing::Point(10, 89);
			this->label5->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(113, 17);
			this->label5->TabIndex = 20;
			this->label5->Text = L"STUDENT NAME:";
			// 
			// panel5
			// 
			this->panel5->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->panel5->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel5->Controls->Add(this->statusLabel);
			this->panel5->Controls->Add(this->label18);
			this->panel5->Controls->Add(this->categoryLabel);
			this->panel5->Controls->Add(this->label3);
			this->panel5->Controls->Add(this->bookPublisherLabel);
			this->panel5->Controls->Add(this->label21);
			this->panel5->Controls->Add(this->datePublishedLabel);
			this->panel5->Controls->Add(this->authorLabel);
			this->panel5->Controls->Add(this->bookTitleLabel);
			this->panel5->Controls->Add(this->booksIdTxtBox);
			this->panel5->Controls->Add(this->BookNumberCombobox);
			this->panel5->Controls->Add(this->label8);
			this->panel5->Controls->Add(this->label9);
			this->panel5->Controls->Add(this->label10);
			this->panel5->Controls->Add(this->label11);
			this->panel5->Controls->Add(this->label12);
			this->panel5->Location = System::Drawing::Point(932, 245);
			this->panel5->Margin = System::Windows::Forms::Padding(2);
			this->panel5->Name = L"panel5";
			this->panel5->Size = System::Drawing::Size(452, 206);
			this->panel5->TabIndex = 296;
			// 
			// statusLabel
			// 
			this->statusLabel->AutoSize = true;
			this->statusLabel->BackColor = System::Drawing::Color::Transparent;
			this->statusLabel->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->statusLabel->Location = System::Drawing::Point(314, 113);
			this->statusLabel->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->statusLabel->Name = L"statusLabel";
			this->statusLabel->Size = System::Drawing::Size(56, 17);
			this->statusLabel->TabIndex = 318;
			this->statusLabel->Text = L"STATUS";
			this->statusLabel->Click += gcnew System::EventHandler(this, &MyForm3::statusLabel_Click);
			// 
			// label18
			// 
			this->label18->AutoSize = true;
			this->label18->BackColor = System::Drawing::Color::Transparent;
			this->label18->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label18->Location = System::Drawing::Point(314, 89);
			this->label18->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label18->Name = L"label18";
			this->label18->Size = System::Drawing::Size(59, 17);
			this->label18->TabIndex = 317;
			this->label18->Text = L"STATUS:";
			// 
			// categoryLabel
			// 
			this->categoryLabel->AutoSize = true;
			this->categoryLabel->BackColor = System::Drawing::Color::Transparent;
			this->categoryLabel->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->categoryLabel->Location = System::Drawing::Point(160, 113);
			this->categoryLabel->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->categoryLabel->Name = L"categoryLabel";
			this->categoryLabel->Size = System::Drawing::Size(78, 17);
			this->categoryLabel->TabIndex = 317;
			this->categoryLabel->Text = L"CATEGORY";
			this->categoryLabel->Click += gcnew System::EventHandler(this, &MyForm3::categoryLabel_Click);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::Transparent;
			this->label3->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->Location = System::Drawing::Point(160, 89);
			this->label3->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(81, 17);
			this->label3->TabIndex = 316;
			this->label3->Text = L"CATEGORY:";
			// 
			// bookPublisherLabel
			// 
			this->bookPublisherLabel->AutoSize = true;
			this->bookPublisherLabel->BackColor = System::Drawing::Color::Transparent;
			this->bookPublisherLabel->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->bookPublisherLabel->Location = System::Drawing::Point(160, 174);
			this->bookPublisherLabel->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->bookPublisherLabel->Name = L"bookPublisherLabel";
			this->bookPublisherLabel->Size = System::Drawing::Size(119, 17);
			this->bookPublisherLabel->TabIndex = 315;
			this->bookPublisherLabel->Text = L"BOOK PUBLISHER";
			this->bookPublisherLabel->Click += gcnew System::EventHandler(this, &MyForm3::bookPublisherLabel_Click);
			// 
			// label21
			// 
			this->label21->AutoSize = true;
			this->label21->BackColor = System::Drawing::Color::Transparent;
			this->label21->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label21->Location = System::Drawing::Point(160, 146);
			this->label21->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label21->Name = L"label21";
			this->label21->Size = System::Drawing::Size(122, 17);
			this->label21->TabIndex = 314;
			this->label21->Text = L"BOOK PUBLISHER:";
			// 
			// datePublishedLabel
			// 
			this->datePublishedLabel->AutoSize = true;
			this->datePublishedLabel->BackColor = System::Drawing::Color::Transparent;
			this->datePublishedLabel->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->datePublishedLabel->Location = System::Drawing::Point(314, 174);
			this->datePublishedLabel->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->datePublishedLabel->Name = L"datePublishedLabel";
			this->datePublishedLabel->Size = System::Drawing::Size(117, 17);
			this->datePublishedLabel->TabIndex = 313;
			this->datePublishedLabel->Text = L"DATE PUBLISHED";
			this->datePublishedLabel->Click += gcnew System::EventHandler(this, &MyForm3::datePublishedLabel_Click);
			// 
			// authorLabel
			// 
			this->authorLabel->AutoSize = true;
			this->authorLabel->BackColor = System::Drawing::Color::Transparent;
			this->authorLabel->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->authorLabel->Location = System::Drawing::Point(10, 174);
			this->authorLabel->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->authorLabel->Name = L"authorLabel";
			this->authorLabel->Size = System::Drawing::Size(64, 17);
			this->authorLabel->TabIndex = 312;
			this->authorLabel->Text = L"AUTHOR";
			this->authorLabel->Click += gcnew System::EventHandler(this, &MyForm3::authorLabel_Click);
			// 
			// bookTitleLabel
			// 
			this->bookTitleLabel->AutoSize = true;
			this->bookTitleLabel->BackColor = System::Drawing::Color::Transparent;
			this->bookTitleLabel->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->bookTitleLabel->Location = System::Drawing::Point(10, 113);
			this->bookTitleLabel->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->bookTitleLabel->Name = L"bookTitleLabel";
			this->bookTitleLabel->Size = System::Drawing::Size(46, 17);
			this->bookTitleLabel->TabIndex = 311;
			this->bookTitleLabel->Text = L"TITLE";
			this->bookTitleLabel->Click += gcnew System::EventHandler(this, &MyForm3::bookTitleLabel_Click);
			// 
			// booksIdTxtBox
			// 
			this->booksIdTxtBox->Location = System::Drawing::Point(14, 46);
			this->booksIdTxtBox->Margin = System::Windows::Forms::Padding(2);
			this->booksIdTxtBox->Name = L"booksIdTxtBox";
			this->booksIdTxtBox->Size = System::Drawing::Size(102, 20);
			this->booksIdTxtBox->TabIndex = 310;
			this->booksIdTxtBox->Visible = false;
			this->booksIdTxtBox->TextChanged += gcnew System::EventHandler(this, &MyForm3::booksIdTxtBox_TextChanged);
			// 
			// BookNumberCombobox
			// 
			this->BookNumberCombobox->FormattingEnabled = true;
			this->BookNumberCombobox->Location = System::Drawing::Point(276, 46);
			this->BookNumberCombobox->Margin = System::Windows::Forms::Padding(2);
			this->BookNumberCombobox->Name = L"BookNumberCombobox";
			this->BookNumberCombobox->Size = System::Drawing::Size(160, 21);
			this->BookNumberCombobox->TabIndex = 306;
			this->BookNumberCombobox->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm3::BookNumberCombobox_SelectedIndexChanged);
			this->BookNumberCombobox->TextChanged += gcnew System::EventHandler(this, &MyForm3::BookNumberCombobox_TextChanged);
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->BackColor = System::Drawing::Color::Transparent;
			this->label8->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->Location = System::Drawing::Point(314, 146);
			this->label8->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(120, 17);
			this->label8->TabIndex = 102;
			this->label8->Text = L"DATE PUBLISHED:";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->BackColor = System::Drawing::Color::Transparent;
			this->label9->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->Location = System::Drawing::Point(10, 146);
			this->label9->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(67, 17);
			this->label9->TabIndex = 96;
			this->label9->Text = L"AUTHOR:";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->BackColor = System::Drawing::Color::Transparent;
			this->label10->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label10->Location = System::Drawing::Point(10, 89);
			this->label10->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(49, 17);
			this->label10->TabIndex = 20;
			this->label10->Text = L"TITLE:";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->BackColor = System::Drawing::Color::Transparent;
			this->label11->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label11->Location = System::Drawing::Point(274, 26);
			this->label11->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(103, 17);
			this->label11->TabIndex = 19;
			this->label11->Text = L"BOOK NUMBER";
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->BackColor = System::Drawing::Color::Transparent;
			this->label12->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label12->Location = System::Drawing::Point(10, 7);
			this->label12->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(102, 17);
			this->label12->TabIndex = 18;
			this->label12->Text = L"BOOK DETAILS";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 28.2F, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->label4->Location = System::Drawing::Point(419, 167);
			this->label4->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(287, 40);
			this->label4->TabIndex = 294;
			this->label4->Text = L"ISSUE A BOOK";
			// 
			// issuedBtn
			// 
			this->issuedBtn->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->issuedBtn->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->issuedBtn->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->issuedBtn->Location = System::Drawing::Point(1234, 516);
			this->issuedBtn->Margin = System::Windows::Forms::Padding(2);
			this->issuedBtn->Name = L"issuedBtn";
			this->issuedBtn->Size = System::Drawing::Size(150, 23);
			this->issuedBtn->TabIndex = 301;
			this->issuedBtn->Text = L"ISSUE";
			this->issuedBtn->UseVisualStyleBackColor = false;
			this->issuedBtn->Click += gcnew System::EventHandler(this, &MyForm3::issuedBtn_Click);
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->BackColor = System::Drawing::Color::Transparent;
			this->label14->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label14->Location = System::Drawing::Point(952, 522);
			this->label14->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(74, 17);
			this->label14->TabIndex = 297;
			this->label14->Text = L"DUE DATE:";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->BackColor = System::Drawing::Color::Transparent;
			this->label6->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->Location = System::Drawing::Point(10, 146);
			this->label6->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(122, 17);
			this->label6->TabIndex = 96;
			this->label6->Text = L"COURSE SECTION:";
			// 
			// label15
			// 
			this->label15->AutoSize = true;
			this->label15->BackColor = System::Drawing::Color::Transparent;
			this->label15->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label15->Location = System::Drawing::Point(274, 26);
			this->label15->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(87, 17);
			this->label15->TabIndex = 19;
			this->label15->Text = L"STUDENT ID";
			// 
			// panel6
			// 
			this->panel6->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->panel6->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel6->Controls->Add(this->studentIdTxtBox);
			this->panel6->Controls->Add(this->emailLabel);
			this->panel6->Controls->Add(this->courseAndSectionLabel);
			this->panel6->Controls->Add(this->studentNameLabel);
			this->panel6->Controls->Add(this->studentCombobox);
			this->panel6->Controls->Add(this->label7);
			this->panel6->Controls->Add(this->label6);
			this->panel6->Controls->Add(this->label5);
			this->panel6->Controls->Add(this->label15);
			this->panel6->Controls->Add(this->label16);
			this->panel6->Location = System::Drawing::Point(426, 245);
			this->panel6->Margin = System::Windows::Forms::Padding(2);
			this->panel6->Name = L"panel6";
			this->panel6->Size = System::Drawing::Size(452, 312);
			this->panel6->TabIndex = 295;
			// 
			// studentIdTxtBox
			// 
			this->studentIdTxtBox->Location = System::Drawing::Point(14, 47);
			this->studentIdTxtBox->Margin = System::Windows::Forms::Padding(2);
			this->studentIdTxtBox->Name = L"studentIdTxtBox";
			this->studentIdTxtBox->Size = System::Drawing::Size(102, 20);
			this->studentIdTxtBox->TabIndex = 309;
			this->studentIdTxtBox->Visible = false;
			this->studentIdTxtBox->TextChanged += gcnew System::EventHandler(this, &MyForm3::studentIdTxtBox_TextChanged);
			// 
			// emailLabel
			// 
			this->emailLabel->AutoSize = true;
			this->emailLabel->BackColor = System::Drawing::Color::Transparent;
			this->emailLabel->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->emailLabel->Location = System::Drawing::Point(10, 223);
			this->emailLabel->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->emailLabel->Name = L"emailLabel";
			this->emailLabel->Size = System::Drawing::Size(0, 17);
			this->emailLabel->TabIndex = 308;
			this->emailLabel->Click += gcnew System::EventHandler(this, &MyForm3::emailLabel_Click);
			// 
			// courseAndSectionLabel
			// 
			this->courseAndSectionLabel->AutoSize = true;
			this->courseAndSectionLabel->BackColor = System::Drawing::Color::Transparent;
			this->courseAndSectionLabel->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->courseAndSectionLabel->Location = System::Drawing::Point(10, 174);
			this->courseAndSectionLabel->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->courseAndSectionLabel->Name = L"courseAndSectionLabel";
			this->courseAndSectionLabel->Size = System::Drawing::Size(0, 17);
			this->courseAndSectionLabel->TabIndex = 307;
			this->courseAndSectionLabel->Click += gcnew System::EventHandler(this, &MyForm3::courseAndSectionLabel_Click);
			// 
			// studentNameLabel
			// 
			this->studentNameLabel->AutoSize = true;
			this->studentNameLabel->BackColor = System::Drawing::Color::Transparent;
			this->studentNameLabel->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->studentNameLabel->Location = System::Drawing::Point(10, 116);
			this->studentNameLabel->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->studentNameLabel->Name = L"studentNameLabel";
			this->studentNameLabel->Size = System::Drawing::Size(0, 17);
			this->studentNameLabel->TabIndex = 306;
			this->studentNameLabel->Click += gcnew System::EventHandler(this, &MyForm3::studentNameLabel_Click);
			// 
			// studentCombobox
			// 
			this->studentCombobox->FormattingEnabled = true;
			this->studentCombobox->Location = System::Drawing::Point(277, 46);
			this->studentCombobox->Margin = System::Windows::Forms::Padding(2);
			this->studentCombobox->Name = L"studentCombobox";
			this->studentCombobox->Size = System::Drawing::Size(160, 21);
			this->studentCombobox->TabIndex = 305;
			this->studentCombobox->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm3::studentCombobox_SelectedIndexChanged);
			this->studentCombobox->TextChanged += gcnew System::EventHandler(this, &MyForm3::studentCombobox_TextChanged);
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
			this->panel2->TabIndex = 289;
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
			this->button8->TabIndex = 8;
			this->button8->Text = L"PENDINGS";
			this->button8->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button8->UseVisualStyleBackColor = false;
			this->button8->Click += gcnew System::EventHandler(this, &MyForm3::button8_Click);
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
			this->button5->Click += gcnew System::EventHandler(this, &MyForm3::button5_Click);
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
			this->button4->Click += gcnew System::EventHandler(this, &MyForm3::button4_Click);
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
			this->button3->Click += gcnew System::EventHandler(this, &MyForm3::button3_Click);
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
			this->button2->Click += gcnew System::EventHandler(this, &MyForm3::button2_Click);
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
			this->button1->Click += gcnew System::EventHandler(this, &MyForm3::button1_Click);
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
			this->panel1->Controls->Add(this->panel7);
			this->panel1->Controls->Add(this->panel4);
			this->panel1->Dock = System::Windows::Forms::DockStyle::Top;
			this->panel1->Location = System::Drawing::Point(0, 0);
			this->panel1->Margin = System::Windows::Forms::Padding(2);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(1426, 86);
			this->panel1->TabIndex = 288;
			// 
			// panel7
			// 
			this->panel7->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"panel7.BackgroundImage")));
			this->panel7->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->panel7->Dock = System::Windows::Forms::DockStyle::Right;
			this->panel7->Location = System::Drawing::Point(1341, 0);
			this->panel7->Margin = System::Windows::Forms::Padding(2);
			this->panel7->Name = L"panel7";
			this->panel7->Size = System::Drawing::Size(83, 84);
			this->panel7->TabIndex = 2;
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
			// label20
			// 
			this->label20->AutoSize = true;
			this->label20->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label20->Location = System::Drawing::Point(1158, 182);
			this->label20->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label20->Name = L"label20";
			this->label20->Size = System::Drawing::Size(81, 11);
			this->label20->TabIndex = 293;
			this->label20->Text = L"TIME: 12:23:25";
			// 
			// label19
			// 
			this->label19->AutoSize = true;
			this->label19->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label19->Location = System::Drawing::Point(1158, 160);
			this->label19->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label19->Name = L"label19";
			this->label19->Size = System::Drawing::Size(85, 11);
			this->label19->TabIndex = 292;
			this->label19->Text = L"DATE: 11-03-25";
			// 
			// flowLayoutPanel1
			// 
			this->flowLayoutPanel1->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->flowLayoutPanel1->Controls->Add(this->button6);
			this->flowLayoutPanel1->Controls->Add(this->button7);
			this->flowLayoutPanel1->Controls->Add(this->button9);
			this->flowLayoutPanel1->Controls->Add(this->button10);
			this->flowLayoutPanel1->Location = System::Drawing::Point(211, 133);
			this->flowLayoutPanel1->Margin = System::Windows::Forms::Padding(2);
			this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
			this->flowLayoutPanel1->Size = System::Drawing::Size(29, 38);
			this->flowLayoutPanel1->TabIndex = 291;
			this->flowLayoutPanel1->Visible = false;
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
			this->button6->Click += gcnew System::EventHandler(this, &MyForm3::button6_Click);
			// 
			// button7
			// 
			this->button7->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button7->Location = System::Drawing::Point(2, 38);
			this->button7->Margin = System::Windows::Forms::Padding(2);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(118, 32);
			this->button7->TabIndex = 5;
			this->button7->Text = L"ALL STUDENTS";
			this->button7->UseVisualStyleBackColor = true;
			this->button7->Click += gcnew System::EventHandler(this, &MyForm3::button7_Click);
			// 
			// button9
			// 
			this->button9->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button9->Location = System::Drawing::Point(2, 74);
			this->button9->Margin = System::Windows::Forms::Padding(2);
			this->button9->Name = L"button9";
			this->button9->Size = System::Drawing::Size(118, 32);
			this->button9->TabIndex = 6;
			this->button9->Text = L"RETURNED";
			this->button9->UseVisualStyleBackColor = true;
			this->button9->Click += gcnew System::EventHandler(this, &MyForm3::button9_Click);
			// 
			// button10
			// 
			this->button10->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button10->Location = System::Drawing::Point(2, 110);
			this->button10->Margin = System::Windows::Forms::Padding(2);
			this->button10->Name = L"button10";
			this->button10->Size = System::Drawing::Size(118, 32);
			this->button10->TabIndex = 7;
			this->button10->Text = L"PENDING";
			this->button10->UseVisualStyleBackColor = true;
			this->button10->Click += gcnew System::EventHandler(this, &MyForm3::button10_Click);
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(8) {
				this->Column1,
					this->Column2, this->Column3, this->Column4, this->Column5, this->Column6, this->Column7, this->Email
			});
			this->dataGridView1->Location = System::Drawing::Point(426, 638);
			this->dataGridView1->Margin = System::Windows::Forms::Padding(2);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(958, 192);
			this->dataGridView1->TabIndex = 302;
			this->dataGridView1->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &MyForm3::dataGridView1_CellContentClick);
			// 
			// Column1
			// 
			this->Column1->HeaderText = L"Student ID";
			this->Column1->MinimumWidth = 6;
			this->Column1->Name = L"Column1";
			this->Column1->Width = 152;
			// 
			// Column2
			// 
			this->Column2->HeaderText = L"Student Name";
			this->Column2->MinimumWidth = 6;
			this->Column2->Name = L"Column2";
			this->Column2->Width = 152;
			// 
			// Column3
			// 
			this->Column3->HeaderText = L"Course";
			this->Column3->MinimumWidth = 6;
			this->Column3->Name = L"Column3";
			this->Column3->Width = 152;
			// 
			// Column4
			// 
			this->Column4->HeaderText = L"Book Number";
			this->Column4->MinimumWidth = 6;
			this->Column4->Name = L"Column4";
			this->Column4->Width = 152;
			// 
			// Column5
			// 
			this->Column5->HeaderText = L"Book Title";
			this->Column5->MinimumWidth = 6;
			this->Column5->Name = L"Column5";
			this->Column5->Width = 152;
			// 
			// Column6
			// 
			this->Column6->HeaderText = L"Book Issued";
			this->Column6->MinimumWidth = 6;
			this->Column6->Name = L"Column6";
			this->Column6->Width = 152;
			// 
			// Column7
			// 
			this->Column7->HeaderText = L"Due Date";
			this->Column7->MinimumWidth = 6;
			this->Column7->Name = L"Column7";
			this->Column7->Width = 152;
			// 
			// Email
			// 
			this->Email->HeaderText = L"Email";
			this->Email->MinimumWidth = 6;
			this->Email->Name = L"Email";
			this->Email->Width = 154;
			// 
			// dateIssuedTxtBox
			// 
			this->dateIssuedTxtBox->Location = System::Drawing::Point(1027, 491);
			this->dateIssuedTxtBox->Margin = System::Windows::Forms::Padding(2);
			this->dateIssuedTxtBox->Name = L"dateIssuedTxtBox";
			this->dateIssuedTxtBox->Size = System::Drawing::Size(190, 20);
			this->dateIssuedTxtBox->TabIndex = 303;
			this->dateIssuedTxtBox->ValueChanged += gcnew System::EventHandler(this, &MyForm3::dateIssuedTxtBox_ValueChanged);
			// 
			// dueDateTxtBox
			// 
			this->dueDateTxtBox->Location = System::Drawing::Point(1027, 521);
			this->dueDateTxtBox->Margin = System::Windows::Forms::Padding(2);
			this->dueDateTxtBox->Name = L"dueDateTxtBox";
			this->dueDateTxtBox->Size = System::Drawing::Size(190, 20);
			this->dueDateTxtBox->TabIndex = 304;
			this->dueDateTxtBox->ValueChanged += gcnew System::EventHandler(this, &MyForm3::dueDateTxtBox_ValueChanged);
			// 
			// label17
			// 
			this->label17->AutoSize = true;
			this->label17->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 28.2F, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->label17->Location = System::Drawing::Point(419, 584);
			this->label17->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label17->Name = L"label17";
			this->label17->Size = System::Drawing::Size(287, 40);
			this->label17->TabIndex = 305;
			this->label17->Text = L"ISSUE A BOOK";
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
			this->emailLabelAuth->TabIndex = 323;
			this->emailLabelAuth->Text = L"Sample Name";
			this->emailLabelAuth->Click += gcnew System::EventHandler(this, &MyForm3::emailLabelAuth_Click);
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
			this->fullnameLabelAuth->TabIndex = 322;
			this->fullnameLabelAuth->Text = L"Sample Name";
			this->fullnameLabelAuth->Click += gcnew System::EventHandler(this, &MyForm3::fullnameLabelAuth_Click);
			// 
			// MyForm3
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1426, 839);
			this->Controls->Add(this->label17);
			this->Controls->Add(this->dueDateTxtBox);
			this->Controls->Add(this->dateIssuedTxtBox);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->label13);
			this->Controls->Add(this->panel5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->issuedBtn);
			this->Controls->Add(this->label14);
			this->Controls->Add(this->panel6);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->label20);
			this->Controls->Add(this->label19);
			this->Controls->Add(this->flowLayoutPanel1);
			this->Margin = System::Windows::Forms::Padding(2);
			this->Name = L"MyForm3";
			this->Text = L"MyForm3";
			this->Load += gcnew System::EventHandler(this, &MyForm3::MyForm3_Load);
			this->panel5->ResumeLayout(false);
			this->panel5->PerformLayout();
			this->panel6->ResumeLayout(false);
			this->panel6->PerformLayout();
			this->panel2->ResumeLayout(false);
			this->panel2->PerformLayout();
			this->panel3->ResumeLayout(false);
			this->panel3->PerformLayout();
			this->panel1->ResumeLayout(false);
			this->panel4->ResumeLayout(false);
			this->panel4->PerformLayout();
			this->flowLayoutPanel1->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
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

			private: System::Void dataGridView1_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
			}

			 // FETCHING STUDENT DETAILS
			 System::Void MyForm3_Load(System::Object^ sender, System::EventArgs^ e);
			 System::Void emailLabel_Click(System::Object^ sender, System::EventArgs^ e);
			 System::Void studentNameLabel_Click(System::Object^ sender, System::EventArgs^ e);
			 System::Void studentIdTxtBox_TextChanged(System::Object^ sender, System::EventArgs^ e);
			 System::Void courseAndSectionLabel_Click(System::Object^ sender, System::EventArgs^ e);
			 System::Void studentCombobox_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e);
			 System::Void studentCombobox_TextChanged(System::Object^ sender, System::EventArgs^ e);
			 // END FETCHING STUDENT DETAILS


			 // FETCHING BOOK DETAILS
			 System::Void datePublishedLabel_Click(System::Object^ sender, System::EventArgs^ e);
			 System::Void bookTitleLabel_Click(System::Object^ sender, System::EventArgs^ e);
			 System::Void categoryLabel_Click(System::Object^ sender, System::EventArgs^ e);
			 System::Void authorLabel_Click(System::Object^ sender, System::EventArgs^ e);
			 System::Void bookPublisherLabel_Click(System::Object^ sender, System::EventArgs^ e);
			 System::Void statusLabel_Click(System::Object^ sender, System::EventArgs^ e);
			 System::Void BookNumberCombobox_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e);
			 System::Void BookNumberCombobox_TextChanged(System::Object^ sender, System::EventArgs^ e);
			 System::Void booksIdTxtBox_TextChanged(System::Object^ sender, System::EventArgs^ e);
			 // END FETCHING BOOK DETAILS

			 // BORROWING FUNCTIONALITY
			 System::Void dateIssuedTxtBox_ValueChanged(System::Object^ sender, System::EventArgs^ e);
			 System::Void dueDateTxtBox_ValueChanged(System::Object^ sender, System::EventArgs^ e);
			System::Void issuedBtn_Click(System::Object^ sender, System::EventArgs^ e);
			 // BORROWING FUNCTIONALITY END

			System::Void emailLabelAuth_Click(System::Object^ sender, System::EventArgs^ e);
			System::Void fullnameLabelAuth_Click(System::Object^ sender, System::EventArgs^ e);
};
}
