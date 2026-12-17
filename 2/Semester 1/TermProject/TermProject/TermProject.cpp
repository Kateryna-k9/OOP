
#include "MyForm.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main()
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    Application::Run(gcnew TermProject::MyForm());

    return 0;
}

/*
#include "PersonnelSystem.h"
#include "PersonnelMenu.h"

int main()
{
    PersonnelSystem system;

    PersonnelMenu menu(system);
    menu.run();

    return 0;
}
*/
