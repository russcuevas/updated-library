#using "C:\\Program Files (x86)\\MySQL\\MySQL Connector NET 9.5\\MySql.Data.dll"

#include "DatabaseConnection.h"
#include "StudentData.h"
#include "BookData.h"
#include "MyForm1.h"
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

bool isRefreshingFines = false;


System::Void LastProject::MyForm4::button1_Click(System::Object^ sender, System::EventArgs^ e) {
    this->Hide();
    LastProject::MyForm2^ dashboardForm = gcnew LastProject::MyForm2();
    dashboardForm->ShowDialog();
    this->Close();
}

System::Void LastProject::MyForm4::button2_Click(System::Object^ sender, System::EventArgs^ e) {
    this->Hide();
    LastProject::MyForm3^ borrowBooksForm = gcnew LastProject::MyForm3();
    borrowBooksForm->ShowDialog();
    this->Close();
}

System::Void LastProject::MyForm4::button3_Click(System::Object^ sender, System::EventArgs^ e) {
    this->Hide();
    LastProject::MyForm4^ returnBooksForm = gcnew LastProject::MyForm4();
    returnBooksForm->ShowDialog();
    this->Close();
}

System::Void LastProject::MyForm4::button4_Click(System::Object^ sender, System::EventArgs^ e) {
    this->Hide();
    LastProject::MyForm7^ manageBooksForm = gcnew LastProject::MyForm7();
    manageBooksForm->ShowDialog();
    this->Close();
}

System::Void LastProject::MyForm4::button5_Click(System::Object^ sender, System::EventArgs^ e) {
    this->Hide();
    LastProject::MyForm6^ manageUsersForm = gcnew LastProject::MyForm6();
    manageUsersForm->ShowDialog();
    this->Close();
}

System::Void LastProject::MyForm4::button6_Click(System::Object^ sender, System::EventArgs^ e) {
    this->Hide();
    LastProject::MyForm7^ searchBooksForm = gcnew LastProject::MyForm7();
    searchBooksForm->ShowDialog();
    this->Close();
}

System::Void LastProject::MyForm4::button7_Click(System::Object^ sender, System::EventArgs^ e) {
    this->Hide();
    LastProject::MyForm8^ searchUsersForm = gcnew LastProject::MyForm8();
    searchUsersForm->ShowDialog();
    this->Close();
}

System::Void LastProject::MyForm4::button9_Click(System::Object^ sender, System::EventArgs^ e) {
    this->Hide();
    LastProject::MyForm9^ reportsForm = gcnew LastProject::MyForm9();
    reportsForm->ShowDialog();
    this->Close();
}

System::Void LastProject::MyForm4::button10_Click(System::Object^ sender, System::EventArgs^ e) {
    this->Hide();
    LastProject::MyForm10^ settingsForm = gcnew LastProject::MyForm10();
    settingsForm->ShowDialog();
    this->Close();
}

System::Void LastProject::MyForm4::button8_Click(System::Object^ sender, System::EventArgs^ e) {
    this->Hide();
    LastProject::MyForm16^ pendingsForm = gcnew LastProject::MyForm16();
    pendingsForm->ShowDialog();
    this->Close();
}

System::Void LastProject::MyForm4::MyForm4_Load(System::Object^ sender, System::EventArgs^ e) {
    LoadReturnedBooks();
    LoadFinedBooks();
    UpdateTotalFines();

    this->timer = gcnew System::Windows::Forms::Timer();
    this->timer->Interval = 1000; // 1 second
    this->timer->Tick += gcnew System::EventHandler(this, &LastProject::MyForm4::timer_Tick);
    this->timer->Start();

    // Optional: set initial time and date
    DateTime now = DateTime::Now;
    this->timeLabel->Text = now.ToString("hh:mm:ss tt");
    this->dateLabel->Text = now.ToString("yyyy-MM-dd");
}

System::Void LastProject::MyForm4::returnBooksTable_CellContentClick(System::Object^ sender, DataGridViewCellEventArgs^ e) {
}

void LastProject::MyForm4::LoadReturnedBooks() {
    MySqlConnection^ conn = GetDatabaseConnection();

    try {
        conn->Open();

        returnBooksTable->Columns->Clear();
        returnBooksTable->Rows->Clear();
        returnBooksTable->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;
        returnBooksTable->AllowUserToAddRows = false;
        returnBooksTable->ReadOnly = true;

        returnBooksTable->Columns->Add("STUDENT_NO", "STUDENT NO.");
        returnBooksTable->Columns->Add("STUDENT_NAME", "NAME");
        returnBooksTable->Columns->Add("BOOK_TITLE", "BOOK TITLE");
        returnBooksTable->Columns->Add("BOOK_AUTHOR", "BOOK AUTHOR");
        returnBooksTable->Columns->Add("DATE_ISSUED", "DATE ISSUED");
        returnBooksTable->Columns->Add("DUE_DATE", "DUE DATE");
        returnBooksTable->Columns->Add("STATUS", "STATUS");

        String^ query =
            "SELECT b.borrowing_id, s.student_number, s.fullname, "
            "bk.book_name AS book_title, bk.author AS book_author, "
            "b.date_issued, b.due_date, b.status "
            "FROM borrowing b "
            "LEFT JOIN students s ON b.student_id = s.id "
            "LEFT JOIN books bk ON b.book_id = bk.id "
            "WHERE b.status = 'returned' "
            "ORDER BY b.borrowing_id DESC;";

        MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
        MySqlDataReader^ reader = cmd->ExecuteReader();

        while (reader->Read()) {
            returnBooksTable->Rows->Add(
                reader["student_number"]->ToString(),
                reader["fullname"]->ToString(),
                reader["book_title"]->ToString(),
                reader["book_author"]->ToString(),
                Convert::ToDateTime(reader["date_issued"]).ToString("yyyy-MM-dd"),
                Convert::ToDateTime(reader["due_date"]).ToString("yyyy-MM-dd"),
                reader["status"]->ToString()
            );
        }

        reader->Close();
    }
    catch (Exception^ ex) {
        MessageBox::Show("Error loading returned books: " + ex->Message);
    }
}

System::Void LastProject::MyForm4::returnBooksTable_CellFormatting(System::Object^ sender, DataGridViewCellFormattingEventArgs^ e)
{
    // STATUS column index (last column = 6)
    int statusColumnIndex = 6;

    if (e->ColumnIndex == statusColumnIndex && e->Value != nullptr)
    {
        String^ status = e->Value->ToString()->ToUpper();

        if (status == "RETURNED")
        {
            e->CellStyle->ForeColor = System::Drawing::Color::Green;
            e->CellStyle->Font = gcnew System::Drawing::Font(e->CellStyle->Font, FontStyle::Bold);
        }
    }
}

System::Void LastProject::MyForm4::finesBooksTable_CellContentClick(System::Object^ sender, DataGridViewCellEventArgs^ e) {
    if (isRefreshingFines) return; 

    if (e->ColumnIndex == finesBooksTable->Columns["ACTION"]->Index && e->RowIndex >= 0) {
        HandlePaidAction(e->RowIndex);
    }
}


void LastProject::MyForm4::HandlePaidAction(int rowIndex)
{
    // Check rowIndex validity
    if (rowIndex < 0 || rowIndex >= finesBooksTable->Rows->Count) {
        return;
    }

    // Read BORROWING_ID first
    Object^ idValue = finesBooksTable->Rows[rowIndex]->Cells["BORROWING_ID"]->Value;
    if (idValue == nullptr) {
        MessageBox::Show("Error: Borrowing ID not found.");
        return;
    }
    int borrowingId = Convert::ToInt32(idValue);

    String^ dueDateStr = finesBooksTable->Rows[rowIndex]->Cells["DUE_DATE"]->Value->ToString();
    DateTime dueDate = Convert::ToDateTime(dueDateStr);
    DateTime today = DateTime::Now;

    int daysLate = (today - dueDate).Days;
    int fine = (daysLate > 0) ? daysLate * 5 : 0;

    MySqlConnection^ conn = GetDatabaseConnection();

    try {
        conn->Open();

        String^ query =
            "UPDATE borrowing SET "
            "return_date = @return_date, "
            "total_fines_paid = @total_fines_paid, "
            "status = 'returned' "
            "WHERE borrowing_id = @id";

        MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
        cmd->Parameters->AddWithValue("@return_date", today.ToString("yyyy-MM-dd"));
        cmd->Parameters->AddWithValue("@total_fines_paid", fine);
        cmd->Parameters->AddWithValue("@id", borrowingId);

        cmd->ExecuteNonQuery();

        MessageBox::Show("Fine paid successfully!");

        // Block clicks while refreshing
        isRefreshingFines = true;
        LoadFinedBooks();
        LoadReturnedBooks();
        UpdateTotalFines();
        isRefreshingFines = false;
    }
    catch (Exception^ ex) {
        MessageBox::Show("Error updating payment: " + ex->Message);
        isRefreshingFines = false;
    }
}




void LastProject::MyForm4::LoadFinedBooks() {
    MySqlConnection^ conn = GetDatabaseConnection();

    try {
        conn->Open();

        finesBooksTable->Columns->Clear();
        finesBooksTable->Rows->Clear();
        finesBooksTable->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;
        finesBooksTable->AllowUserToAddRows = false;
        finesBooksTable->ReadOnly = true;
        finesBooksTable->RowHeadersVisible = false;

        // --- ADD COLUMNS FIRST ---
        finesBooksTable->Columns->Add("STUDENT_NO", "STUDENT NO.");
        finesBooksTable->Columns->Add("STUDENT_NAME", "NAME");
        finesBooksTable->Columns->Add("BOOK_TITLE", "BOOK TITLE");
        finesBooksTable->Columns->Add("BOOK_AUTHOR", "BOOK AUTHOR");
        finesBooksTable->Columns->Add("DATE_ISSUED", "DATE ISSUED");
        finesBooksTable->Columns->Add("DUE_DATE", "DUE DATE");
        finesBooksTable->Columns->Add("TO_PAY", "TO PAY");

        // Hidden Borrowing ID (must be added BEFORE rows)
        finesBooksTable->Columns->Add("BORROWING_ID", "BORROWING ID");
        finesBooksTable->Columns["BORROWING_ID"]->Visible = false;

        // Action button
        DataGridViewButtonColumn^ actionColumn = gcnew DataGridViewButtonColumn();
        actionColumn->HeaderText = "ACTION";
        actionColumn->Text = "PAID";
        actionColumn->UseColumnTextForButtonValue = true;
        actionColumn->Name = "ACTION";
        finesBooksTable->Columns->Add(actionColumn);

        // Now load the data
        String^ query =
            "SELECT b.borrowing_id, s.student_number, s.fullname, "
            "bk.book_name AS book_title, bk.author AS book_author, "
            "b.date_issued, b.due_date "
            "FROM borrowing b "
            "LEFT JOIN students s ON b.student_id = s.id "
            "LEFT JOIN books bk ON b.book_id = bk.id "
            "WHERE b.status = 'approved' "
            "ORDER BY b.due_date ASC;";

        MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
        MySqlDataReader^ reader = cmd->ExecuteReader();

        DateTime today = DateTime::Now;

        while (reader->Read()) {

            DateTime dueDate = Convert::ToDateTime(reader["due_date"]);
            int daysLate = (today - dueDate).Days;
            int fine = (daysLate > 0) ? daysLate * 5 : 0;

            // add row AFTER all columns exist
            finesBooksTable->Rows->Add(
                reader["student_number"]->ToString(),
                reader["fullname"]->ToString(),
                reader["book_title"]->ToString(),
                reader["book_author"]->ToString(),
                Convert::ToDateTime(reader["date_issued"]).ToString("yyyy-MM-dd"),
                dueDate.ToString("yyyy-MM-dd"),
                fine.ToString(),
                reader["borrowing_id"]->ToString()    // NOW VALID!
            );
        }

        reader->Close();
    }
    catch (Exception^ ex) {
        MessageBox::Show("Error loading fined books: " + ex->Message);
    }
}


System::Void LastProject::MyForm4::finesBooksTable_CellFormatting(System::Object^ sender, DataGridViewCellFormattingEventArgs^ e) {
    String^ dueDateColumnName = "DUE_DATE";
    String^ toPayColumnName = "TO_PAY";

    DataGridView^ dgv = safe_cast<DataGridView^>(sender);

    if (dgv->Columns[e->ColumnIndex]->Name == dueDateColumnName || dgv->Columns[e->ColumnIndex]->Name == toPayColumnName) {
        e->CellStyle->ForeColor = System::Drawing::Color::Red;
    }
}

System::Void LastProject::MyForm4::totalFinesLabel_Click(System::Object^ sender, System::EventArgs^ e) {

}

void LastProject::MyForm4::UpdateTotalFines()
{
    int totalFines = 0;

    for (int i = 0; i < finesBooksTable->Rows->Count; i++) {
        int toPayColumnIndex = finesBooksTable->Columns["TO_PAY"]->Index;
        String^ fineText = finesBooksTable->Rows[i]->Cells[toPayColumnIndex]->Value->ToString();

        if (!String::IsNullOrEmpty(fineText)) {
            array<String^>^ parts = fineText->Split(' ');
            int fineAmount = 0;
            if (Int32::TryParse(parts[0], fineAmount)) {
                totalFines += fineAmount;
            }
        }
    }

    totalFinesLabel->Text = "PHP: " + totalFines.ToString("N0");
}



System::Void LastProject::MyForm4::logoutButton_Click(System::Object^ sender, System::EventArgs^ e)
{
    try {
        System::Windows::Forms::DialogResult result = System::Windows::Forms::MessageBox::Show(
            "Are you sure you want to log out?",
            "Confirm Logout",
            System::Windows::Forms::MessageBoxButtons::YesNo,
            System::Windows::Forms::MessageBoxIcon::Question
        );

        if (result == System::Windows::Forms::DialogResult::Yes)
        {
            this->Hide();
            LastProject::MyForm1^ loginForm = gcnew LastProject::MyForm1();
            loginForm->ShowDialog();
            this->Close();
        }
    }
    catch (System::Exception^ ex) {
        System::Windows::Forms::MessageBox::Show("Exception: " + ex->Message);
    }
}



// LOGOUT WITH DATE AND TIME
System::Void LastProject::MyForm4::logoutButton_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e)
{

}

System::Void LastProject::MyForm4::timeLabel_Click(System::Object^ sender, System::EventArgs^ e) {

}


System::Void LastProject::MyForm4::dateLabel_Click(System::Object^ sender, System::EventArgs^ e) {

}

System::Void LastProject::MyForm4::timer_Tick(System::Object^ sender, System::EventArgs^ e)
{
    DateTime now = DateTime::Now;
    this->timeLabel->Text = now.ToString("hh:mm:ss tt"); // e.g., 02:35:12 PM
    this->dateLabel->Text = now.ToString("yyyy-MM-dd");   // e.g., 2025-11-20
}






