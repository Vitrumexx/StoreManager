#pragma once
#include "MyForm1.h"
#include "StorageService.h"
#include "BalanceOperations.h"

namespace StoreManager {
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
		

	private:
		int adminBalance = 0;
		AdminBalanceOperations^ adminOps = gcnew AdminBalanceOperations();

		System::Windows::Forms::DomainUpDown^ domainUpDown1;
		System::Windows::Forms::Button^ button_buy;
	protected:
		System::Windows::Forms::Label^ label_price;
		System::Windows::Forms::Label^ label_balance_order;
		System::Windows::Forms::Label^ label_money_order;
		System::Windows::Forms::Button^ button_back;




	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container^ components;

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
			this->button_back = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// domainUpDown1 - Поле для ввода количества партий
			// 
			this->domainUpDown1->Location = System::Drawing::Point(16, 137);
			this->domainUpDown1->Name = L"domainUpDown1";
			this->domainUpDown1->Size = System::Drawing::Size(120, 22);
			this->domainUpDown1->TabIndex = 0;
			this->domainUpDown1->Text = L"0";
			// 
			// button_buy - Кнопка для подтверже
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
			// label_price - Указывает цену на партию товара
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
			// label_balance_order - Просто отображает текст "Balance: "
			// 
			this->label_balance_order->AutoSize = true;
			this->label_balance_order->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label_balance_order->Location = System::Drawing::Point(12, 19);
			this->label_balance_order->Name = L"label_balance_order";
			this->label_balance_order->Size = System::Drawing::Size(89, 20);
			this->label_balance_order->TabIndex = 3;
			this->label_balance_order->Text = L"Balance: ";
			// 
			// label_money_order - Отображает баланс админа, считываемый из файла
			//
			this->label_money_order->AutoSize = true;
			this->label_money_order->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label_money_order->Location = System::Drawing::Point(107, 19);
			this->label_money_order->Name = L"label_money_order";
			this->label_money_order->Size = System::Drawing::Size(39, 20);
			this->label_money_order->TabIndex = 4;
			this->label_money_order->Text = "0";
			// 
			// button_back - Вернуться на главную панель админа
			// 
			this->button_back->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button_back->Location = System::Drawing::Point(188, 14);
			this->button_back->Name = L"button1";
			this->button_back->Size = System::Drawing::Size(100, 30);
			this->button_back->TabIndex = 5;
			this->button_back->Text = L"Back";
			this->button_back->UseVisualStyleBackColor = true;
			this->button_back->Click += gcnew System::EventHandler(this, &MyForm2::exit_Click);
			// 
			// MyForm2
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::AppWorkspace;
			this->ClientSize = System::Drawing::Size(300, 300);
			this->Controls->Add(this->button_back);
			this->Controls->Add(this->label_money_order);
			this->Controls->Add(this->label_balance_order);
			this->Controls->Add(this->label_price);
			this->Controls->Add(this->button_buy);
			this->Controls->Add(this->domainUpDown1);
			this->Name = L"MyForm2";
			this->Text = L"InfoManager";
			this->Load += gcnew System::EventHandler(this, &MyForm2::MyForm2_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		String^ baseDir = Application::StartupPath;		// Директория .exe файла
		String^ storagePath = System::IO::Path::Combine(baseDir, "storage.txt");
		String^ adminBalancePath = System::IO::Path::Combine(baseDir, "AdminBalance.txt");

		System::Void MyForm2_Load(System::Object^ sender, System::EventArgs^ e)
		{
			// Загрузка баланса администратора
			adminOps->LoadAdminBalance(adminBalancePath, adminBalance);

			// Отображажение баланса в лейбле
			label_money_order->Text = adminBalance.ToString();
		}
	private:
		System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
		{
			// Параметры покупаемого продукта
			String^ productName = "Doshirak";
			int productPrice = 20;
			DateTime expirationDate = DateTime::Now.AddDays(30);

			int productMultiplier = Convert::ToInt32(domainUpDown1->Text);	// Количество купенных партий

			if (productMultiplier <= 0)
			{
				MessageBox::Show("Please enter a positive number!", "Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			int productCount = 20 * productMultiplier;
			int totalCost = productMultiplier * 50;

			// Сверяем с adminBalance
			if (adminBalance < totalCost)
			{
				MessageBox::Show("Not enough balance!", "Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			try
			{
				// Записываем товары
				System::IO::StreamWriter^ file =
					gcnew System::IO::StreamWriter(storagePath, true);

				for (int i = 0; i < productCount; i++)
				{
					file->WriteLine(productName);
					file->WriteLine(productPrice.ToString());
					file->WriteLine(expirationDate.ToString("yyyy-MM-dd"));
				}
				file->Close();

				// Обновляем баланс
				adminBalance -= totalCost;

				// Сохраняем баланс через сервис
				adminOps->SaveAdminBalance(adminBalancePath, adminBalance);

				// Обновляем label
				label_money_order->Text = adminBalance.ToString();

				MessageBox::Show("Purchase successful!", "Info",
					MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			catch (Exception^ ex)
			{
				MessageBox::Show("Error while processing purchase: " + ex->Message,
					"Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}

		System::Void exit_Click(System::Object^ sender, System::EventArgs^ e);
	};
}
