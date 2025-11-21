#pragma once
using namespace System;

ref class StudentSession
{
private:
    static String^ fullname = nullptr;
    static String^ student_number = nullptr;
    static int id = 0; // New student ID field
public:
    // Static property for Fullname
    static property String^ Fullname
    {
        String^ get()
        {
            if (fullname == nullptr) fullname = "";
            return fullname;
        }
        void set(String^ value)
        {
            fullname = value;
        }
    }

    // Static property for StudentNumber
    static property String^ StudentNumber
    {
        String^ get()
        {
            if (student_number == nullptr) student_number = "";
            return student_number;
        }
        void set(String^ value)
        {
            student_number = value;
        }
    }

    // Static property for StudentID
    static property int StudentID
    {
        int get()
        {
            return id;
        }
        void set(int value)
        {
            id = value;
        }
    }
};
