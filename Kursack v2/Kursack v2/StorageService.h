#pragma once

using namespace System;
using namespace System::Collections::Generic;

public ref class StorageService
{
public:
    static int LoadBalance(String^ balancePath)
    {
        if (!System::IO::File::Exists(balancePath))
            return 0;

        return Convert::ToInt32(System::IO::File::ReadAllText(balancePath));
    }

    static List<String^>^ LoadStorage(String^ storagePath)
    {
        List<String^>^ result = gcnew List<String^>();

        if (!System::IO::File::Exists(storagePath))
            return result;

        auto lines = System::IO::File::ReadAllLines(storagePath);
        for (int i = 0; i + 2 < lines->Length; i += 3)
        {
            result->Add(lines[i]);
            result->Add(lines[i + 1]);
            result->Add(lines[i + 2]);
        }
        return result;
    }
};
