#pragma once

namespace Kursackv2 {
	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm2
	/// </summary>
	public ref class MyForm2 : public System::Windows::Forms::Form
	{
	public:
		MyForm2(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm2()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::DomainUpDown^ domainUpDown1;
	private: System::Windows::Forms::Button^ button_buy;
	protected:

	private: System::Windows::Forms::Label^ label_price;
	private: System::Windows::Forms::Label^ label_balance_order;
	private: System::Windows::Forms::Label^ label_money_order;
	private: System::Windows::Forms::Button^ button1;




	private:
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
			this->domainUpDown1 = (gcnew System::Windows::Forms::DomainUpDown());
			this->button_buy = (gcnew System::Windows::Forms::Button());
			this->label_price = (gcnew System::Windows::Forms::Label());
			this->label_balance_order = (gcnew System::Windows::Forms::Label());
			this->label_money_order = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// domainUpDown1
			// 
			this->domainUpDown1->Location = System::Drawing::Point(16, 137);
			this->domainUpDown1->Name = L"domainUpDown1";
			this->domainUpDown1->Size = System::Drawing::Size(120, 22);
			this->domainUpDown1->TabIndex = 0;
			this->domainUpDown1->Text = L"0";
			this->domainUpDown1->SelectedItemChanged += gcnew System::EventHandler(this, &MyForm2::domainUpDown1_SelectedItemChanged);
			// 
			// button_buy
			// 
			this->button_buy->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button_buy->Location = System::Drawing::Point(95, 244);
			this->button_buy->Name = L"button_buy";
			this->button_buy->Size = System::Drawing::Size(100, 30);
			this->button_buy->TabIndex = 1;
			this->button_buy->Text = L"Buy";
			this->button_buy->UseVisualStyleBackColor = true;
			this->button_buy->Click += gcnew System::EventHandler(this, &MyForm2::button1_Click);
			// 
			// label_price
			// 
			this->label_price->AutoSize = true;
			this->label_price->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label_price->Location = System::Drawing::Point(12, 105);
			this->label_price->Name = L"label_price";
			this->label_price->Size = System::Drawing::Size(145, 20);
			this->label_price->TabIndex = 2;
			this->label_price->Text = L"1 Box (x20) - 50";
			// 
			// label_balance_order
			// 
			this->label_balance_order->AutoSize = true;
			this->label_balance_order->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label_balance_order->Location = System::Drawing::Point(12, 19);
			this->label_balance_order->Name = L"label_balance_order";
			this->label_balance_order->Size = System::Drawing::Size(89, 20);
			this->label_balance_order->TabIndex = 3;
			this->label_balance_order->Text = L"Balance: ";
			this->label_balance_order->Click += gcnew System::EventHandler(this, &MyForm2::label1_Click);
			// 
			// label_money_order
			// 
			String^ balanceFilePath = "C:/Users/alale/Kursack v2/Kursack v2/AdminBalance.txt";
			int currentBalance;
			System::IO::StreamReader^ balanceReader = gcnew System::IO::StreamReader(balanceFilePath);
			currentBalance = Convert::ToInt32(balanceReader->ReadLine());
			balanceReader->Close();
			this->label_money_order->AutoSize = true;
			this->label_money_order->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label_money_order->Location = System::Drawing::Point(107, 19);
			this->label_money_order->Name = L"label_money_order";
			this->label_money_order->Size = System::Drawing::Size(39, 20);
			this->label_money_order->TabIndex = 4;
			this->label_money_order->Text = currentBalance.ToString();
			// 
			// button1
			// 
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->Location = System::Drawing::Point(188, 14);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(100, 30);
			this->button1->TabIndex = 5;
			this->button1->Text = L"Back";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm2::exit_Click);
			// 
			// MyForm2
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::AppWorkspace;
			this->ClientSize = System::Drawing::Size(300, 300);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->label_money_order);
			this->Controls->Add(this->label_balance_order);
			this->Controls->Add(this->label_price);
			this->Controls->Add(this->button_buy);
			this->Controls->Add(this->domainUpDown1);
			this->Name = L"MyForm2";
			this->Text = L"InfoManager";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void domainUpDown1_SelectedItemChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ filePath = "C:/Users/alale/Kursack v2/Kursack v2/storage.txt";
		String^ balanceFilePath = "C:/Users/alale/Kursack v2/Kursack v2/AdminBalance.txt";
		String^ productName = "Doshirak";
		int productPrice = 20;
		DateTime expirationDate = DateTime::Now.AddDays(30);

		// Считываем баланс из файла
		int currentBalance;
		try {
			System::IO::StreamReader^ balanceReader = gcnew System::IO::StreamReader(balanceFilePath);
			currentBalance = Convert::ToInt32(balanceReader->ReadLine());
			balanceReader->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error reading balance file: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		// Получаем текущее значение из DomainUpDown
		int productMultiplier = Convert::ToInt32(domainUpDown1->Text);

		// Проверяем корректность значения
		if (productMultiplier <= 0) {
			MessageBox::Show("Please enter a positive number!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		// Расчет количества продуктов и общей стоимости
		int productCount = 20 * productMultiplier;
		int totalCost = productMultiplier * 50;

		if (currentBalance >= totalCost) {
			try {
				// Записываем продукты в файл
				System::IO::StreamWriter^ file = gcnew System::IO::StreamWriter(filePath, true);
				for (int i = 0; i < productCount; i++) {
					file->WriteLine(productName);
					file->WriteLine(productPrice.ToString());
					file->WriteLine(expirationDate.ToString("yyyy-MM-dd"));
				}
				file->Close();

				// Обновляем баланс
				currentBalance -= totalCost;

				// Записываем обновленный баланс в файл
				System::IO::StreamWriter^ balanceWriter = gcnew System::IO::StreamWriter(balanceFilePath, false);
				balanceWriter->WriteLine(currentBalance.ToString());
				balanceWriter->Close();

				// Обновляем отображение баланса на форме
				label_money_order->Text = currentBalance.ToString();

				MessageBox::Show("Purchase successful!", "Info", MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			catch (Exception^ ex) {
				MessageBox::Show("Error while processing purchase: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
		else {
			MessageBox::Show("Not enough balance!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		}
	}
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void exit_Click(System::Object^ sender, System::EventArgs^ e);
};
}
