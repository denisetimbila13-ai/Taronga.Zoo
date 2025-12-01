#pragma once
#include "menu.h"
#include "empleado.h"
#include "cajero.h"
#include "animales.h"
#include "usuario.h"
#include "sistemaUsuario.h"

namespace TarongaZoo {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class login : public System::Windows::Forms::Form
	{
	public:
		login(void)
		{
			InitializeComponent();
		}

	protected:
		~login()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::Windows::Forms::Label^ label1;
		System::Windows::Forms::Label^ label2;
		System::Windows::Forms::Panel^ panel1;
		System::Windows::Forms::TextBox^ textBox1;
		System::Windows::Forms::Button^ button1;
		System::Windows::Forms::TextBox^ textBox3;
		System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Panel^ panel2;
		   System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(login::typeid));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->panel1->SuspendLayout();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(15, 110);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(64, 13);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Contraseña:";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(15, 51);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(46, 13);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Usuario:";
			// 
			// panel1
			// 
			this->panel1->Controls->Add(this->panel2);
			this->panel1->Controls->Add(this->button1);
			this->panel1->Controls->Add(this->textBox3);
			this->panel1->Controls->Add(this->textBox2);
			this->panel1->Controls->Add(this->textBox1);
			this->panel1->Controls->Add(this->label2);
			this->panel1->Controls->Add(this->label1);
			this->panel1->Location = System::Drawing::Point(39, 12);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(254, 255);
			this->panel1->TabIndex = 2;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(36, 193);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(79, 22);
			this->button1->TabIndex = 5;
			this->button1->Text = L"INGRESAR";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &login::button1_Click);
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(18, 141);
			this->textBox3->Name = L"textBox3";
			this->textBox3->PasswordChar = '*';
			this->textBox3->Size = System::Drawing::Size(94, 20);
			this->textBox3->TabIndex = 4;
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(18, 76);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(96, 20);
			this->textBox2->TabIndex = 3;
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(73, 23);
			this->textBox1->Name = L"textBox1";
			this->textBox1->ReadOnly = true;
			this->textBox1->Size = System::Drawing::Size(85, 20);
			this->textBox1->TabIndex = 2;
			this->textBox1->Text = L"BIENVENIDOS";
			this->textBox1->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// panel2
			// 
			this->panel2->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"panel2.BackgroundImage")));
			this->panel2->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->panel2->Location = System::Drawing::Point(142, 73);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(82, 88);
			this->panel2->TabIndex = 3;
			// 
			// login
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(436, 279);
			this->Controls->Add(this->panel1);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Name = L"login";
			this->Text = L"Login - Zoologico Taronga";
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion

	private:
		System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
			if (textBox2->Text->Length == 0 || textBox3->Text->Length == 0) {
				MessageBox::Show("Por favor ingrese usuario y contraseña", "Error",
					MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			String^ usuario = textBox2->Text;
			String^ contrasena = textBox3->Text;

			String^ tipoUsuario = AutenticarYDetectarUsuario(usuario, contrasena);

			if (tipoUsuario != "Invalido") {
				MessageBox::Show("Login exitoso! Bienvenido " + tipoUsuario, "Éxito",
					MessageBoxButtons::OK, MessageBoxIcon::Information);
				RedirigirUsuario(tipoUsuario);
			}
			else {
				MessageBox::Show("Usuario o contraseña incorrectos", "Error",
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
		String^ AutenticarYDetectarUsuario(String^ usuario, String^ contrasena) {
			if (usuario == "gerente" && contrasena == "123") return "Gerente";
			if (usuario == "empleado" && contrasena == "123") return "Empleado";
			if (usuario == "cajero" && contrasena == "123") return "Cajero";
			if (usuario == "dueño" && contrasena == "123") return "Dueño";
			if (usuario == "cuidador" && contrasena == "123") return "Cuidador";
			if (usuario == "veterinario" && contrasena == "123") return "Veterinario";
			if (usuario == "administrador" && contrasena == "123") return "Administrador";

			return "Invalido";
		}

		void RedirigirUsuario(String^ tipoUsuario) {
			this->Hide(); 

			if (tipoUsuario == "Gerente") {
				menu^ menuForm = gcnew menu();
				menuForm->ShowDialog();
			}
			else if (tipoUsuario == "Empleado") {
				empleado^ empleadoForm = gcnew empleado();
				empleadoForm->ShowDialog();
			}
			else if (tipoUsuario == "Cajero") {
				cajero^ cajeroForm = gcnew cajero();
				cajeroForm->ShowDialog();
			}
			else if (tipoUsuario == "Dueño") {
				menu^ menuForm = gcnew menu();
				menuForm->ShowDialog();
			}
			else if (tipoUsuario == "Cuidador") {
				animales^ animalesForm = gcnew animales();
				animalesForm->ShowDialog();
			}
			else if (tipoUsuario == "Veterinario") {
				animales^ animalesForm = gcnew animales();
				animalesForm->ShowDialog();
			}
			else if (tipoUsuario == "Administrador") {
				sistemaUsuario^ adminForm = gcnew sistemaUsuario();
				adminForm->ShowDialog();
			}

			this->Close(); 
		}
		private: System::Void btnSalirLogin_Click(System::Object^ sender, System::EventArgs^ e) {
			Application::Exit();
		}

		private: System::Void login_FormClosing(System::Object^ sender, System::Windows::Forms::FormClosingEventArgs^ e) {
			if (e->CloseReason == CloseReason::UserClosing) {
				System::Windows::Forms::DialogResult result = System::Windows::Forms::MessageBox::Show(
					"¿Está seguro que desea salir del sistema?",
					"Confirmar salida",
					System::Windows::Forms::MessageBoxButtons::YesNo,
					System::Windows::Forms::MessageBoxIcon::Question
				);

				if (result == System::Windows::Forms::DialogResult::No) {
					e->Cancel = true;
				}
			}
		}
	};
}