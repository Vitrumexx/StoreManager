#include "BalanceOperations.h"
using namespace System;
using namespace System::IO;
using namespace System::Windows::Forms;

void AdminBalanceOperations::LoadAdminBalance(String^ filePath, int% balance)
{
    try
    {
        StreamReader^ reader = gcnew StreamReader(filePath);
        balance = Convert::ToInt32(reader->ReadLine());
        reader->Close();
    }
    catch (Exception^ ex)
    {
        MessageBox::Show("Ошибка чтения баланса администратора: " + ex->Message, "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
        balance = 0;
    }
}

void AdminBalanceOperations::SaveAdminBalance(String^ filePath, int balance)
{
    try
    {
        StreamWriter^ writer = gcnew StreamWriter(filePath, false);
        writer->WriteLine(balance);
        writer->Close();
    }
    catch (Exception^ ex)
    {
        MessageBox::Show("Ошибка сохранения баланса администратора: " + ex->Message, "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
    }
}

void UserBalanceOperations::LoadUserBalance(String^ filePath, int% balance, Label^ label)
{
    try
    {
        StreamReader^ reader = gcnew StreamReader(filePath);
        balance = Convert::ToInt32(reader->ReadLine());
        reader->Close();
        label->Text = "Balance: " + balance.ToString();
    }
    catch (Exception^ ex)
    {
        MessageBox::Show("Ошибка чтения баланса: " + ex->Message, "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
        balance = 0;
    }
}

void UserBalanceOperations::SaveUserBalance(String^ filePath, int balance)
{
    try
    {
        StreamWriter^ writer = gcnew StreamWriter(filePath, false);
        writer->WriteLine(balance);
        writer->Close();
    }
    catch (Exception^ ex)
    {
        MessageBox::Show("Ошибка сохранения баланса: " + ex->Message, "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
    }
}
