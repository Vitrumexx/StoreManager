#pragma once
#include "MyForm2.h"
#include "StorageService.h"

namespace Kursackv2 {
	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Collections::Generic;

	/// <summary>
	/// Сводка для MyForm1
	/// </summary>
	public ref class MyForm1 : public System::Windows::Forms::Form
	{
	public:
		MyForm1(void)
		{
			InitializeComponent();	
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: 
		System::Windows::Forms::Button^ button_order;
		System::Windows::Forms::DateTimePicker^ dateAndTime;
		System::Windows::Forms::Label^ label_storage;
		System::Windows::Forms::Button^ button_liquidate;
		System::Windows::Forms::ListBox^ storageListBox;
		System::Windows::Forms::Label^ label_balance;
		System::Windows::Forms::Label^ label_money;


		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->button_order = (gcnew System::Windows::Forms::Button());
			this->dateAndTime = (gcnew System::Windows::Forms::DateTimePicker());
			this->label_storage = (gcnew System::Windows::Forms::Label());
			this->button_liquidate = (gcnew System::Windows::Forms::Button());
			this->storageListBox = (gcnew System::Windows::Forms::ListBox());
			this->label_balance = (gcnew System::Windows::Forms::Label());
			this->label_money = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// Кастомизация button_order
			// 
			this->button_order->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->button_order->Location = System::Drawing::Point(478, 311);
			this->button_order->Name = L"button_order";
			this->button_order->Size = System::Drawing::Size(100, 30);
			this->button_order->TabIndex = 0;
			this->button_order->Text = L"Order";
			this->button_order->UseVisualStyleBackColor = true;
			this->button_order->Click += gcnew System::EventHandler(this, &MyForm1::order_Click);
			// 
			// Кастомизация dateAndTime
			// 
			this->dateAndTime->Location = System::Drawing::Point(398, 12);
			this->dateAndTime->Name = L"dateTimePicker1";
			this->dateAndTime->Size = System::Drawing::Size(200, 22);
			this->dateAndTime->TabIndex = 1;
			// 
			// Кастомизация label_storage
			// 
			this->label_storage->AutoSize = true;
			this->label_storage->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label_storage->Location = System::Drawing::Point(12, 18);
			this->label_storage->Name = L"label_storage";
			this->label_storage->Size = System::Drawing::Size(88, 25);
			this->label_storage->TabIndex = 2;
			this->label_storage->Text = L"Storage";
			this->label_storage->Click += gcnew System::EventHandler(this, &MyForm1::label_storage_Click);
			// 
			// Кастомизация button_liquidate
			// 
			this->button_liquidate->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->button_liquidate->Location = System::Drawing::Point(478, 265);
			this->button_liquidate->Name = L"button_liquidate";
			this->button_liquidate->Size = System::Drawing::Size(100, 30);
			this->button_liquidate->TabIndex = 3;
			this->button_liquidate->Text = L"Liquidate";
			this->button_liquidate->UseVisualStyleBackColor = true;
			this->button_liquidate->Click += gcnew System::EventHandler(this, &MyForm1::button_liquidate_Click);
			// 
			// Кастомизация storageListBox
			// 
			this->storageListBox->FormattingEnabled = true;
			this->storageListBox->ItemHeight = 16;
			this->storageListBox->Location = System::Drawing::Point(12, 69);
			this->storageListBox->Name = L"listBox1";
			this->storageListBox->Size = System::Drawing::Size(379, 276);
			this->storageListBox->TabIndex = 4;
			this->storageListBox->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm1::listBox1_SelectedIndexChanged);
			// 
			// Кастомизация label_balance
			// 
			this->label_balance->AutoSize = true;
			this->label_balance->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label_balance->Location = System::Drawing::Point(407, 50);
			this->label_balance->Name = L"label_balance";
			this->label_balance->Size = System::Drawing::Size(103, 25);
			this->label_balance->TabIndex = 5;
			this->label_balance->Text = L"Balance: ";
			// 
			// Кастомизация label_money
			// 
			
			this->label_money->AutoSize = true;
			this->label_money->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label_money->Location = System::Drawing::Point(516, 50);
			this->label_money->Name = L"label_money";
			this->label_money->Size = System::Drawing::Size(48, 25);
			this->label_money->TabIndex = 6;
			this->label_money->Text = "0";
			// 
			// MyForm1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::AppWorkspace;
			this->ClientSize = System::Drawing::Size(610, 364);
			this->Controls->Add(this->label_money);
			this->Controls->Add(this->label_balance);
			this->Controls->Add(this->storageListBox);
			this->Controls->Add(this->button_liquidate);
			this->Controls->Add(this->label_storage);
			this->Controls->Add(this->dateAndTime);
			this->Controls->Add(this->button_order);
			this->Name = L"MyForm1";
			this->Text = L"InfoManager";
			this->Load += gcnew System::EventHandler(this, &MyForm1::MyForm1_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	String^ Details = "{0, -25}{1, -15}{2, -50}";
	String^ baseDir = Application::StartupPath;
	String^ balanceFilePath = System::IO::Path::Combine(baseDir, "AdminBalance.txt");
	String^ storageFilePath = System::IO::Path::Combine(baseDir, "storage.txt");
	private:
		void LoadBalance()
		{
			int balance = StorageService::LoadBalance(balanceFilePath);
			label_money->Text = balance.ToString();
		}
		void LoadStorage()
		{
			storageListBox->Items->Clear();
			storageListBox->Items->Add(String::Format(Details, "Name", "Price", "Date"));

			auto items = StorageService::LoadStorage(storageFilePath);
			for (int i = 0; i < items->Count; i += 3)
			{
				storageListBox->Items->Add(
					String::Format(Details, items[i], items[i + 1], items[i + 2])
				);
			}
		}

	System::Void label_storage_Click(System::Object^ sender, System::EventArgs^ e)
	{

	}
	System::Void order_Click(System::Object^ sender, System::EventArgs^ e)
	{
		MyForm2^ order_form = gcnew MyForm2();
		order_form->Show();
		MyForm1::Hide();
	}	   
	System::Void MyForm1_Load(System::Object^ sender, System::EventArgs^ e)
	{
		LoadBalance();
		LoadStorage();

	}
	System::Void listBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e)
	{

	}
	System::Void button_liquidate_Click(System::Object^ sender, System::EventArgs^ e)
	{
		try
		{
			if (System::IO::File::Exists(storageFilePath))
			{
				array<String^>^ lines = System::IO::File::ReadAllLines(storageFilePath);
				List<String^>^ updatedLines = gcnew List<String^>();

				DateTime currentDate = DateTime::Now;
				TimeSpan sevenDays = TimeSpan::FromDays(7);

				for (int i = 0; i < lines->Length; i += 3)
				{
					String^ name = lines[i];
					String^ price = lines[i + 1];
					String^ dateStr = lines[i + 2];

					DateTime itemDate = DateTime::Parse(dateStr);
					if (itemDate < currentDate.Add(sevenDays))
					{
						continue;	// Если товар истекает в ближайшие 7 дней, пропускаем его
					}
					// Если товар не удалён, добавляем его в обновлённый список
					updatedLines->Add(name);
					updatedLines->Add(price);
					updatedLines->Add(dateStr);
				}

				// Перезаписываем файл с обновлёнными данными
				System::IO::File::WriteAllLines(storageFilePath, updatedLines->ToArray());

				// Обновляем отображение на экране
				storageListBox->Items->Clear();
				storageListBox->Items->Add(String::Format(Details, "Name", "Price", "Date"));
				for (int i = 0; i < updatedLines->Count; i += 3)
				{
					String^ name = updatedLines[i];
					String^ price = updatedLines[i + 1];
					String^ date = updatedLines[i + 2];
					storageListBox->Items->Add(String::Format(Details, name, price, date));
				}

				MessageBox::Show("Товары с истекающим сроком годности удалены.", "Успех", MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			else
			{
				MessageBox::Show("Файл storage не найден.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Ошибка при обработке файла: " + ex->Message, "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}
};
}
