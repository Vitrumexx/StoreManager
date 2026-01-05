#include "MyForm.h"
#include "MyForm1.h"
#include "MyForm3.h"
#include "MyForm2.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<String^>^ args)
{
	Application::SetCompatibleTextRenderingDefault(false);
	Application::EnableVisualStyles();
	Kursackv2::MyForm form;
	Application::Run(% form);
}