#include "MyForm11.h"
using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<System::String^>^ args)
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);
    LastProject::MyForm11 form;
    Application::Run(% form);
    return 0;
}


