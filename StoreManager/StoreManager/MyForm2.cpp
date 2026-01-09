#include "MyForm1.h"
#include "MyForm2.h"

System::Void StoreManager::MyForm2::exit_Click(System::Object^ sender, System::EventArgs^ e) {
    MyForm1^ admin_form = gcnew MyForm1();
    admin_form->Show();
    this->Hide();
}