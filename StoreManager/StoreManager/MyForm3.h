#pragma once
#include "BalanceOperations.h"
#include "StorageService.h"

namespace StoreManager {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm3
	/// </summary>
	public ref class MyForm3 : public System::Windows::Forms::Form
	{
	public:
		MyForm3(void)
		{
			InitializeComponent();
			userOps = gcnew UserBalanceOperations();
			adminOps = gcnew AdminBalanceOperations();

			userOps->LoadUserBalance(userBalancePath, userBalance, label_buyer_balance);
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm3()
		{
			if (components)
			{
				delete components;
			}
		}
	private: 
		System::Windows::Forms::Button^ button_buy;
	protected:
		System::Windows::Forms::ListBox^ storageListBox;
		System::Windows::Forms::Label^ label_buyer_balance;
		System::Windows::Forms::Label^ label_buyer_money;

	protected:
		private:
			/// <summary>
			/// Обязательная переменная конструктора.
			/// </summary>
			System::ComponentModel::Container^ components;
			UserBalanceOperations^ userOps;
			AdminBalanceOperations^ adminOps;

			int userBalance;
			int adminBalance;
#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->button_buy = (gcnew System::Windows::Forms::Button());
			this->button_buy->Click += gcnew System::EventHandler(this, &MyForm3::button_buy_Click);
			this->storageListBox = (gcnew System::Windows::Forms::ListBox());
			this->label_buyer_balance = (gcnew System::Windows::Forms::Label());
			this->label_buyer_money = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			this->button_buy->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button_buy->Location = System::Drawing::Point(373, 226);
			this->button_buy->Name = L"button_buy";
			this->button_buy->Size = System::Drawing::Size(100, 30);
			this->button_buy->TabIndex = 0;
			this->button_buy->Text = L"Buy";
			this->button_buy->UseVisualStyleBackColor = true;
			this->storageListBox->FormattingEnabled = true;
			this->storageListBox->ItemHeight = 16;
			this->storageListBox->Location = System::Drawing::Point(12, 12);
			this->storageListBox->Name = L"listBox1";
			this->storageListBox->Size = System::Drawing::Size(310, 244);
			this->storageListBox->TabIndex = 2;
			this->label_buyer_balance->AutoSize = true;
			this->label_buyer_balance->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label_buyer_balance->Location = System::Drawing::Point(369, 28);
			this->label_buyer_balance->Name = L"label_buyer_balance";
			this->label_buyer_balance->Size = System::Drawing::Size(83, 20);
			this->label_buyer_balance->TabIndex = 3;
			this->label_buyer_balance->Text = L"Balance:";
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::AppWorkspace;
			this->ClientSize = System::Drawing::Size(550, 300);
			this->Controls->Add(this->label_buyer_money);
			this->Controls->Add(this->label_buyer_balance);
			this->Controls->Add(this->storageListBox);
			this->Controls->Add(this->button_buy);
			this->Name = L"MyForm3";
			this->Text = L"InfoManager";
			this->Load += gcnew System::EventHandler(this, &MyForm3::MyForm3_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		String^ Details = "{0, -25}{1, -15}{2, -50}";		// Отступ для колонок списка storageListBox для корректной записи товаров
		String^ baseDir = Application::StartupPath;			// Директория .exe файла
		String^ userBalancePath = System::IO::Path::Combine(baseDir, "UserBalance.txt");
		String^ adminBalancePath = System::IO::Path::Combine(baseDir, "AdminBalance.txt");
		String^ storagePath = System::IO::Path::Combine(baseDir, "storage.txt");
	private:

		System::Void MyForm3_Load(System::Object^ sender, System::EventArgs^ e)
		{
			try
			{
				// Загрузка склада
				storageListBox->Items->Clear();
				storageListBox->Items->Add(String::Format(Details, "Name", "Price", "Date"));

				auto items = StoreManager::StorageService::LoadStorage(storagePath);

				for (int i = 0; i < items->Count; i += 3)
				{
					storageListBox->Items->Add(String::Format(Details, items[i], items[i + 1], items[i + 2]));
				}
			}
			catch (Exception^ ex) {
				MessageBox::Show("Ошибка при чтении файла: " + ex->Message, "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}

		System::Void button_buy_Click(System::Object^ sender, System::EventArgs^ e)
		{
			// Кнопка, отвечающая за покупку товара, выбранного в списке
			if (storageListBox->SelectedIndex <= 0) // Индекс 0 — это строка заголовка
			{
				MessageBox::Show("Пожалуйста, выберите товар для покупки!", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			int selectedIndex = storageListBox->SelectedIndex - 1; // Учитываем смещение из-за заголовка
			String^ selectedItem = storageListBox->SelectedItem->ToString();

			// Разбиваем строку для получения цены
			// Строка состоит из названия, цены и срока годности. Если чего-то из этого нет - товар невалидный и недоступен к покупке
			array<String^>^ parts = selectedItem->Split(gcnew array<wchar_t>{' '}, StringSplitOptions::RemoveEmptyEntries);
			if (parts->Length < 2)
			{
				MessageBox::Show("Неверный формат товара!", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			int itemPrice = Convert::ToInt32(parts[1]);

			// Проверяем баланс пользователя
			if (userBalance < itemPrice)
			{
				MessageBox::Show("Недостаточно денег на балансе!", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			// Списываем сумму у пользователя
			userBalance -= itemPrice;
			label_buyer_balance->Text = "Balance: " + userBalance.ToString();
			userOps->SaveUserBalance(userBalancePath, userBalance);

			// Загружаем текущий баланс админа
			adminOps->LoadAdminBalance(adminBalancePath, adminBalance);
			// Начисляем сумму админу
			adminBalance += itemPrice;
			adminOps->SaveAdminBalance(adminBalancePath, adminBalance);

			// Удаляем товар из storageListBox
			storageListBox->Items->RemoveAt(selectedIndex + 1); // Учитываем заголовок

			// Удаляем строки из файла
			try
			{
				array<String^>^ lines = System::IO::File::ReadAllLines(storagePath);
				System::Collections::Generic::List<String^>^ updatedLines = gcnew System::Collections::Generic::List<String^>();

				for (int i = 0; i < lines->Length; i++)
				{
					// Пропускаем три строки, соответствующие выбранному элементу (учитывается формат записи товара в файле)
					if (i >= selectedIndex * 3 && i < selectedIndex * 3 + 3)
						continue;

					updatedLines->Add(lines[i]);
				}

				System::IO::File::WriteAllLines(storagePath, updatedLines->ToArray());
				MessageBox::Show("Покупка успешно совершена!", "Info", MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			catch (Exception^ ex)
			{
				MessageBox::Show("Ошибка обновления файла: " + ex->Message, "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
	};
}
