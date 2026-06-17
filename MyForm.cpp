#include "MyForm.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<String^>^ args) {
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    // Створюємо та запускаємо форму для Project15
    Project15::MyForm form;
    Application::Run(% form);

    return 0;
}