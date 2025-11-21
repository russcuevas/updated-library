#using "C:\\Program Files (x86)\\MySQL\\MySQL Connector NET 9.5\\MySql.Data.dll"
#include "DatabaseConnection.h"
#include "StudentData.h"
#include "BookData.h"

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


void LastProject::MyForm16::ReturnBook(String^ studentNo, String^ bookTitle)
{
    MySqlConnection^ conn = GetDatabaseConnection();
    try
    {
        conn->Open();

        // 1) Update borrowing status to 'returned'
        String^ queryBorrowing = "UPDATE borrowing b "
            "JOIN students s ON b.student_id = s.id "
            "JOIN books bk ON b.book_id = bk.id "
            "SET b.status = 'returned' "
            "WHERE s.student_number = @studentNo AND bk.book_name = @bookTitle AND b.status = 'approved';";

        MySqlCommand^ cmdBorrowing = gcnew MySqlCommand(queryBorrowing, conn);
        cmdBorrowing->Parameters->AddWithValue("@studentNo", studentNo);
        cmdBorrowing->Parameters->AddWithValue("@bookTitle", bookTitle);
        cmdBorrowing->ExecuteNonQuery();

        // 2) Update book status to 'Available' directly
        String^ queryBook = "UPDATE books SET status = 'Available' WHERE book_name = @bookTitle;";
        MySqlCommand^ cmdBook = gcnew MySqlCommand(queryBook, conn);
        cmdBook->Parameters->AddWithValue("@bookTitle", bookTitle);
        cmdBook->ExecuteNonQuery();

        MessageBox::Show("Book returned and status updated successfully.");
    }
    catch (Exception^ ex)
    {
        MessageBox::Show("Error returning book: " + ex->Message);
    }
}



System::Void LastProject::MyForm16::pendingsBookTableView_CellContentClick(System::Object^ sender, DataGridViewCellEventArgs^ e)
{
    // Safety checks
    if (e->RowIndex < 0 || e->RowIndex >= pendingsBookTableView->Rows->Count)
        return;

    if (e->ColumnIndex < 0 || e->ColumnIndex >= pendingsBookTableView->Columns->Count)
        return;

    if (pendingsBookTableView->Columns[e->ColumnIndex]->Name != "ACTION")
        return;

    DataGridViewCell^ actionCell = pendingsBookTableView->Rows[e->RowIndex]->Cells["ACTION"];
    if (actionCell == nullptr || actionCell->Value == nullptr)
        return;

    String^ action = actionCell->Value->ToString();

    if (action == "Return")
    {
        String^ studentNo = pendingsBookTableView->Rows[e->RowIndex]->Cells["STUDENT_NO"]->Value->ToString();
        String^ bookTitle = pendingsBookTableView->Rows[e->RowIndex]->Cells["BOOK_TITLE"]->Value->ToString();

        if (MessageBox::Show(
            "Return book '" + bookTitle + "' from student " + studentNo + "?",
            "Confirm Return",
            MessageBoxButtons::YesNo,
            MessageBoxIcon::Question) == ::DialogResult::Yes)
        {
            ReturnBook(studentNo, bookTitle);
            LoadApprovedBorrowings();
        }
    }
}
System::Void LastProject::MyForm16::pendingsBookTableView_CellPainting(System::Object^ sender, System::Windows::Forms::DataGridViewCellPaintingEventArgs^ e)
{
    DataGridView^ dgv = safe_cast<DataGridView^>(sender);

    if (e->ColumnIndex >= 0 && e->RowIndex >= 0 && dgv->Columns[e->ColumnIndex]->Name == "ACTION")
    {
        String^ actionText = dgv->Rows[e->RowIndex]->Cells["ACTION"]->Value->ToString();

        if (actionText == "CHECK TO FINES")
        {
            e->PaintBackground(e->CellBounds, true);

            // Create a bold font based on the cell's font
            System::Drawing::Font^ boldFont = gcnew System::Drawing::Font(e->CellStyle->Font, FontStyle::Bold);

            PointF textLocation(
                static_cast<float>(e->CellBounds.Location.X + 5),
                static_cast<float>(e->CellBounds.Location.Y + 5)
            );

            e->Graphics->DrawString(
                actionText,
                boldFont,
                gcnew SolidBrush(e->CellStyle->ForeColor),
                textLocation
            );

            e->Handled = true;

            // Dispose the font to avoid resource leak
            delete boldFont;
        }
    }
}





System::Void LastProject::MyForm16::MyForm16_Load(System::Object^ sender, System::EventArgs^ e)
{
    LoadApprovedBorrowings();
}


void LastProject::MyForm16::LoadApprovedBorrowings()
{
    MySqlConnection^ conn = GetDatabaseConnection();

    try
    {
        conn->Open();

        // ---- Prepare Grid UI ----
        pendingsBookTableView->Columns->Clear();
        pendingsBookTableView->Rows->Clear();
        pendingsBookTableView->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;
        pendingsBookTableView->AllowUserToAddRows = false;
        pendingsBookTableView->ReadOnly = true;

        // ---- Columns ----
        pendingsBookTableView->Columns->Add("STUDENT_NO", "STUDENT NO.");
        pendingsBookTableView->Columns->Add("STUDENT_NAME", "NAME");
        pendingsBookTableView->Columns->Add("BOOK_TITLE", "BOOK TITLE");
        pendingsBookTableView->Columns->Add("BOOK_AUTHOR", "BOOK AUTHOR");
        pendingsBookTableView->Columns->Add("DATE_ISSUED", "DATE ISSUED");
        pendingsBookTableView->Columns->Add("DUE_DATE", "DUE DATE");
        pendingsBookTableView->Columns->Add("STATUS", "STATUS");

        // ACTION column as text column
        DataGridViewButtonColumn^ actionCol = gcnew DataGridViewButtonColumn();
        actionCol->Name = "ACTION";
        actionCol->HeaderText = "Action";
        actionCol->UseColumnTextForButtonValue = false; // We'll set text per row
        pendingsBookTableView->Columns->Add(actionCol);


        // ---- SQL Query ----
        String^ query =
            "SELECT b.borrowing_id, "
            "       s.student_number, "
            "       s.fullname, "
            "       bk.book_name AS book_title, "
            "       bk.author AS book_author, "
            "       b.date_issued, "
            "       b.due_date, "
            "       b.status "
            "FROM borrowing b "
            "LEFT JOIN students s ON b.student_id = s.id "
            "LEFT JOIN books bk ON b.book_id = bk.id "
            "WHERE b.status = 'approved' "
            "ORDER BY b.borrowing_id DESC;";

        MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
        MySqlDataReader^ reader = cmd->ExecuteReader();

        while (reader->Read())
        {
            DateTime dateIssuedDT = Convert::ToDateTime(reader["date_issued"]);
            DateTime dueDateDT = Convert::ToDateTime(reader["due_date"]);

            String^ dateIssued = dateIssuedDT.ToString("yyyy-MM-dd");
            String^ dueDate = dueDateDT.ToString("yyyy-MM-dd");

            String^ statusText = reader["status"]->ToString();
            if (statusText == "approved")
            {
                if (dueDateDT < DateTime::Today)
                    statusText = "Fineable";
                else
                    statusText = "Borrowed";
            }

            // Determine ACTION cell value
            String^ actionText;
            bool isOverdue = (dueDateDT < DateTime::Today);
            if (isOverdue)
            {
                actionText = "CHECK TO FINES"; // plain text for overdue
            }
            else
            {
                actionText = "Return"; // real button
            }

            int rowIndex = pendingsBookTableView->Rows->Add(
                reader["student_number"]->ToString(),
                reader["fullname"]->ToString(),
                reader["book_title"]->ToString(),
                reader["book_author"]->ToString(),
                dateIssued,
                dueDate,
                statusText,
                actionText
            );

            DataGridViewRow^ row = pendingsBookTableView->Rows[rowIndex];

            // Style overdue
            if (isOverdue)
            {
                // Set the entire row's foreground and background colors to red
                row->DefaultCellStyle->ForeColor = Color::Red;
                row->DefaultCellStyle->BackColor = Color::LightYellow; // Light red background for readability

                // Optionally make the font bold for the entire row
            }
        }

        reader->Close();
    }
    catch (Exception^ ex)
    {
        MessageBox::Show("Error loading approved borrowings: " + ex->Message);
    }
}





