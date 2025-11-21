#pragma once
using namespace System;

ref class LibrarianSession
{
private:
    // Private backing fields (initialized lazily)
    static String^ fullname = nullptr;
    static String^ email = nullptr;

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

    // Static property for Email
    static property String^ Email
    {
        String^ get()
        {
            if (email == nullptr) email = "";
            return email;
        }
        void set(String^ value)
        {
            email = value;
        }
    }
};
