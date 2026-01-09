#pragma once
using namespace System;
using namespace System::Windows::Forms;

public ref class AdminBalanceOperations
{
public:
    void LoadAdminBalance(String^ filePath, int% balance);
    void SaveAdminBalance(String^ filePath, int balance);
};

public ref class UserBalanceOperations
{
public:
    void LoadUserBalance(String^ filePath, int% balance, Label^ label);
    void SaveUserBalance(String^ filePath, int balance);
};
