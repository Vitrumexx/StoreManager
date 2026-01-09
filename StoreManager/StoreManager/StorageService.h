#pragma once
using namespace System;
using namespace System::Collections::Generic;

namespace StoreManager
{
    public ref class StorageService
    {
    public:
        // Загрузка списка товаров (Name, Price, Date)
        static List<String^>^ LoadStorage(String^ storagePath);
    };
}