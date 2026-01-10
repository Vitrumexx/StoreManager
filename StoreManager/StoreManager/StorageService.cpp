#include "StorageService.h"

using namespace System;
using namespace System::IO;
using namespace System::Collections::Generic;

List<String^>^ StoreManager::StorageService::LoadStorage(String^ storagePath)
{
    List<String^>^ result = gcnew List<String^>();

    if (!File::Exists(storagePath))
        return result;

    auto lines = File::ReadAllLines(storagePath);   // Берётся 3 строки в качестве одного товара из-за специфики записи товара в файл склада.
    for (int i = 0; i + 2 < lines->Length; i += 3)
    {
        result->Add(lines[i]);
        result->Add(lines[i + 1]);
        result->Add(lines[i + 2]);
    }
    return result;
}
