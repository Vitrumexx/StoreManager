#pragma once
#include "MyForm1.h"
#include "MyForm3.h"


namespace StoreManager {
	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	/// 
	enum class Role
	{
		NONE,
		ADMIN,
		USER
	};
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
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
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ button_login;
	protected:
	private: 
		System::Windows::Forms::Label^ label_login;
		System::Windows::Forms::Label^ label_password;
		System::Windows::Forms::TextBox^ textBox_password;
		System::Windows::Forms::TextBox^ textBox_login;
		System::Windows::Forms::Label^ label_result;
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
			this->button_login = (gcnew System::Windows::Forms::Button());
			this->label_login = (gcnew System::Windows::Forms::Label());
			this->label_password = (gcnew System::Windows::Forms::Label());
			this->label_result = (gcnew System::Windows::Forms::Label());
			this->textBox_password = (gcnew System::Windows::Forms::TextBox());
			this->textBox_login = (gcnew System::Windows::Forms::TextBox());
			this->SuspendLayout();
			// 
			// button_login
			// 
			this->button_login->BackColor = System::Drawing::SystemColors::ControlLight;
			this->button_login->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button_login->Location = System::Drawing::Point(194, 250);
			this->button_login->Name = L"button_login";
			this->button_login->Size = System::Drawing::Size(240, 80);
			this->button_login->TabIndex = 0;
			this->button_login->Text = L"Log in";
			this->button_login->UseVisualStyleBackColor = false;
			this->button_login->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// label_login
			// 
			this->label_login->AutoSize = true;
			this->label_login->Location = System::Drawing::Point(292, 50);
			this->label_login->Name = L"label_login";
			this->label_login->Size = System::Drawing::Size(40, 16);
			this->label_login->TabIndex = 1;
			this->label_login->Text = L"Login";
			// 
			// label_password
			// 
			this->label_password->AutoSize = true;
			this->label_password->Location = System::Drawing::Point(282, 150);
			this->label_password->Name = L"label_password";
			this->label_password->Size = System::Drawing::Size(67, 16);
			this->label_password->TabIndex = 2;
			this->label_password->Text = L"Password";
			// 
			// label_result
			// 
			this->label_result->AutoSize = true;
			this->label_result->ForeColor = System::Drawing::Color::Red;
			this->label_result->Location = System::Drawing::Point(261, 220);
			this->label_result->Name = L"label_result";
			this->label_result->Size = System::Drawing::Size(0, 16);
			this->label_result->TabIndex = 5;
			// 
			// textBox_login
			// 
			this->textBox_password->Location = System::Drawing::Point(214, 175);
			this->textBox_password->Name = L"textBox_login";
			this->textBox_password->Size = System::Drawing::Size(200, 22);
			this->textBox_password->TabIndex = 3;
			// 
			// textBox_password
			// 
			this->textBox_login->Location = System::Drawing::Point(214, 75);
			this->textBox_login->Name = L"textBox_password";
			this->textBox_login->Size = System::Drawing::Size(200, 22);
			this->textBox_login->TabIndex = 4;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::AppWorkspace;
			this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Center;
			this->ClientSize = System::Drawing::Size(628, 411);
			this->Controls->Add(this->label_result);
			this->Controls->Add(this->textBox_login);
			this->Controls->Add(this->textBox_password);
			this->Controls->Add(this->label_password);
			this->Controls->Add(this->label_login);
			this->Controls->Add(this->button_login);
			this->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Name = L"MyForm";
			this->Text = L"InfoManager";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private:
		// Выборка случая для свитча
		Role GetRole(String^ login, String^ password)
		{
			if (login == "admin" && password == "123321")
				return Role::ADMIN;
			else if (login == "user" && password == "123123")
				return Role::USER;
			else
				return Role::NONE;
		}

		System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
		{
			// Логин в программу под админом/пользователем. Если пароль и логин не совпадают - отображает ошибку
			String^ password = this->textBox_password->Text;
			String^ login = this->textBox_login->Text;
			switch (GetRole(login, password))
			{
				case Role::ADMIN:
				{
					MyForm1^ admin_form = gcnew MyForm1();
					admin_form->Show();
					MyForm::Hide();
					break;
				}
				case Role::USER:
				{	
					MyForm3^ user_form = gcnew MyForm3();
					user_form->Show();
					MyForm::Hide();
					break;
				}
				default:
				{
					this->label_result->Text = "Invalid login or password";
					break;
				}
			}
		}
	};
}
