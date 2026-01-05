#pragma once

namespace Kursackv2 {

	ref class MyForm;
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
			LoadUserBalance();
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
	private: System::Windows::Forms::Button^ button_buy;
	protected:
	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::Label^ label_buyer_balance;
	private: System::Windows::Forms::Label^ label_buyer_money;

	protected:


	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container^ components;
		int userBalance;
#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->button_buy = (gcnew System::Windows::Forms::Button());
			this->button_buy->Click += gcnew System::EventHandler(this, &MyForm3::button_buy_Click);
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->label_buyer_balance = (gcnew System::Windows::Forms::Label());
			this->label_buyer_money = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			this->button_buy->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			//
			// button_buy
			//
			this->button_buy->Location = System::Drawing::Point(373, 226);
			this->button_buy->Name = L"button_buy";
			this->button_buy->Size = System::Drawing::Size(100, 30);
			this->button_buy->TabIndex = 0;
			this->button_buy->Text = L"Buy";
			this->button_buy->UseVisualStyleBackColor = true;
			//
			// ListBox1
			//
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 16;
			this->listBox1->Location = System::Drawing::Point(12, 12);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(310, 244);
			this->listBox1->TabIndex = 2;
			//
			// label_buyer_balance
			//
			this->label_buyer_balance->AutoSize = true;
			this->label_buyer_balance->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label_buyer_balance->Location = System::Drawing::Point(369, 28);
			this->label_buyer_balance->Name = L"label_buyer_balance";
			this->label_buyer_balance->Size = System::Drawing::Size(83, 20);
			this->label_buyer_balance->TabIndex = 3;
			this->label_buyer_balance->Text = L"Balance:";
			//
			//
			//
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::AppWorkspace;
			this->ClientSize = System::Drawing::Size(550, 300);
			this->Controls->Add(this->label_buyer_money);
			this->Controls->Add(this->label_buyer_balance);
			this->Controls->Add(this->listBox1);
			this->Controls->Add(this->button_buy);
			this->Name = L"MyForm3";
			this->Text = L"InfoManager";
			this->Load += gcnew System::EventHandler(this, &MyForm3::MyForm3_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		String^ Details = "{0, -25}{1, -15}{2, -50}";
	private: 
		System::Void MyForm3_Load(System::Object^ sender, System::EventArgs^ e)
	{

		listBox1->Items->Add(String::Format(Details, "Name", "Price", "Date"));
		String^ filePath = "C:/Users/alale/Kursack v2/Kursack v2/storage.txt";
		try {
			if (System::IO::File::Exists(filePath)) {
				array<String^>^ lines = System::IO::File::ReadAllLines(filePath);
				for (int i = 0; i < lines->Length; i += 3) {
					String^ name = i < lines->Length ? lines[i] : "";
					String^ price = (i + 1) < lines->Length ? lines[i + 1] : "";
					String^ date = (i + 2) < lines->Length ? lines[i + 2] : "";

					// Добавление строки в listBox
					listBox1->Items->Add(String::Format(Details, name, price, date));
				}
			}
			else {
				MessageBox::Show("Файл storage не найден.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
		catch (Exception^ ex) {
			MessageBox::Show("Ошибка при чтении файла: " + ex->Message, "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

		int adminBalance;

		void LoadAdminBalance()
		{
			String^ filePath = "C:/Users/alale/Kursack v2/Kursack v2/AdminBalance.txt";
			try
			{
				System::IO::StreamReader^ reader = gcnew System::IO::StreamReader(filePath);
				adminBalance = Convert::ToInt32(reader->ReadLine());
				reader->Close();
			}
			catch (Exception^ ex)
			{
				MessageBox::Show("Error reading Admin Balance: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				adminBalance = 0; // Устанавливаем 0, если произошла ошибка
			}
		}

		void SaveAdminBalance()
		{
			String^ filePath = "C:/Users/alale/Kursack v2/Kursack v2/AdminBalance.txt";
			try
			{
				System::IO::StreamWriter^ writer = gcnew System::IO::StreamWriter(filePath, false);
				writer->WriteLine(adminBalance);
				writer->Close();
			}
			catch (Exception^ ex)
			{
				MessageBox::Show("Error saving Admin Balance: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}

		void LoadUserBalance()
		{
			String^ filePath = "C:/Users/alale/Kursack v2/Kursack v2/UserBalance.txt";

			try {
				// Чтение баланса из файла
				System::IO::StreamReader^ reader = gcnew System::IO::StreamReader(filePath);
				userBalance = Convert::ToInt32(reader->ReadLine());
				reader->Close();

				// Обновление отображения на форме
				label_buyer_balance->Text = "Balance: " + userBalance.ToString() ;
			}
			catch (Exception^ ex) {
				MessageBox::Show("Error reading balance: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				userBalance = 0; // Устанавливаем 0, если произошла ошибка
			}
		}

		void SaveUserBalance()
		{
			String^ filePath = "C:/Users/alale/Kursack v2/Kursack v2/UserBalance.txt";

			try {
				// Запись баланса в файл
				System::IO::StreamWriter^ writer = gcnew System::IO::StreamWriter(filePath, false);
				writer->WriteLine(userBalance);
				writer->Close();
			}
			catch (Exception^ ex) {
				MessageBox::Show("Error saving balance: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}

		System::Void button_buy_Click(System::Object^ sender, System::EventArgs^ e)
		{
			if (listBox1->SelectedIndex <= 0) // Индекс 0 — это строка заголовка
			{
				MessageBox::Show("Please select an item to buy!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			int selectedIndex = listBox1->SelectedIndex - 1; // Учитываем смещение из-за заголовка
			String^ selectedItem = listBox1->SelectedItem->ToString();

			// Разбиваем строку для получения цены
			array<String^>^ parts = selectedItem->Split(gcnew array<wchar_t>{' '}, StringSplitOptions::RemoveEmptyEntries);
			if (parts->Length < 2)
			{
				MessageBox::Show("Invalid item format!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			int itemPrice = Convert::ToInt32(parts[1]);

			// Проверяем баланс пользователя
			if (userBalance < itemPrice)
			{
				MessageBox::Show("Not enough balance!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			// Списываем сумму у пользователя
			userBalance -= itemPrice;
			label_buyer_balance->Text = "Balance: " + userBalance.ToString();
			SaveUserBalance();

			// Загружаем текущий баланс админа
			LoadAdminBalance();
			// Начисляем сумму админу
			adminBalance += itemPrice;
			SaveAdminBalance();

			// Удаляем товар из ListBox
			listBox1->Items->RemoveAt(selectedIndex + 1); // Учитываем заголовок

			// Удаляем строки из файла
			String^ filePath = "C:/Users/alale/Kursack v2/Kursack v2/storage.txt";
			try
			{
				array<String^>^ lines = System::IO::File::ReadAllLines(filePath);
				System::Collections::Generic::List<String^>^ updatedLines = gcnew System::Collections::Generic::List<String^>();

				for (int i = 0; i < lines->Length; i++)
				{
					// Пропускаем три строки, соответствующие выбранному элементу
					if (i >= selectedIndex * 3 && i < selectedIndex * 3 + 3)
						continue;

					updatedLines->Add(lines[i]);
				}

				System::IO::File::WriteAllLines(filePath, updatedLines->ToArray());
				MessageBox::Show("Purchase successful!", "Info", MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			catch (Exception^ ex)
			{
				MessageBox::Show("Error updating file: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
};
}
