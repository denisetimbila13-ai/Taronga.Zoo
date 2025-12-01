#pragma once
#include "persona.h"

namespace TarongaZoo {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Collections::Generic;

	/// <summary>
	/// Resumen de sistemaUsuario (CRUD de usuarios)
	/// </summary>
	public ref class sistemaUsuario : public System::Windows::Forms::Form
	{
	private:
		System::Collections::Generic::List<Persona^>^ listaUsuarios;
		int usuarioSeleccionadoIndex;
		int nextId;

	public:
		sistemaUsuario(void)
		{
			InitializeComponent();
			listaUsuarios = gcnew List<Persona^>();
			usuarioSeleccionadoIndex = -1;
			nextId = 1;

			// Agregar algunos usuarios de ejemplo
			AgregarUsuariosEjemplo();
			ActualizarDataGridView();

			// Configurar botones inicialmente
			button3->Enabled = false;
			button4->Enabled = false;
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~sistemaUsuario()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::Windows::Forms::Panel^ panel1;
		System::Windows::Forms::Label^ label2;
		System::Windows::Forms::TextBox^ textBox2;
		System::Windows::Forms::Label^ label1;
		System::Windows::Forms::TextBox^ textBox1;
		System::Windows::Forms::Label^ label9;
		System::Windows::Forms::Label^ label8;
		System::Windows::Forms::Label^ label7;
		System::Windows::Forms::Label^ label6;
		System::Windows::Forms::Label^ label5;
		System::Windows::Forms::Label^ label4;
		System::Windows::Forms::Label^ label3;
		System::Windows::Forms::TextBox^ textBox9;
		System::Windows::Forms::TextBox^ textBox7;
		System::Windows::Forms::TextBox^ textBox6;
		System::Windows::Forms::TextBox^ textBox5;
		System::Windows::Forms::TextBox^ textBox4;
		System::Windows::Forms::TextBox^ textBox3;
		System::Windows::Forms::TextBox^ textBox8;
		System::Windows::Forms::Button^ button2;
		System::Windows::Forms::Button^ button1;
		System::Windows::Forms::TextBox^ textBox10;
		System::Windows::Forms::TextBox^ textBox11;
		System::Windows::Forms::DataGridView^ dataGridView1;
		System::Windows::Forms::DataGridViewTextBoxColumn^ Cedula;
		System::Windows::Forms::DataGridViewTextBoxColumn^ Usuario;
		System::Windows::Forms::DataGridViewTextBoxColumn^ Edad;
		System::Windows::Forms::DataGridViewTextBoxColumn^ Nombre;
		System::Windows::Forms::DataGridViewTextBoxColumn^ Correo;
		System::Windows::Forms::DataGridViewTextBoxColumn^ Perfil;
		System::Windows::Forms::ToolStrip^ toolStrip1;
		System::Windows::Forms::ToolStripButton^ toolStripButton1;
		System::Windows::Forms::ToolStripButton^ toolStripButton2;
		System::Windows::Forms::ToolStripButton^ toolStripButton3;
		System::Windows::Forms::ToolStripButton^ toolStripButton4;
		System::Windows::Forms::Panel^ panel2;
		System::Windows::Forms::Button^ button3;
		System::Windows::Forms::Button^ button4;

	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container^ components;

	private:
		void AgregarUsuariosEjemplo()
		{
			listaUsuarios->Add(gcnew Persona(nextId++, "123456789", "admin@tarongazoo.com", "Administrador Principal", 30));
			listaUsuarios->Add(gcnew Persona(nextId++, "987654321", "gerente@tarongazoo.com", "Gerente General", 35));
			listaUsuarios->Add(gcnew Persona(nextId++, "456789123", "cajero@tarongazoo.com", "Carlos Lopez", 25));
		}

		void ActualizarDataGridView()
		{
			dataGridView1->Rows->Clear();

			for each (Persona ^ usuario in listaUsuarios)
			{
				String^ userName = String::Concat("user_", usuario->getId());
				dataGridView1->Rows->Add(
					usuario->getCedula(),
					userName,
					Convert::ToString(usuario->getEdad()),
					usuario->getNombre(),
					usuario->getCorreo(),
					"Empleado"
				);
			}
		}

		// Comprueba si ya existe una cédula en la lista
		bool CedulaExiste(String^ cedula) {
			for each (Persona ^ p in listaUsuarios) {
				if (p->getCedula() == cedula) return true;
			}
			return false;
		}

		bool ValidarCedula(String^ cedula) {
			// Validar que sea solo números y tenga entre 8-10 dígitos
			if (cedula->Length < 8 || cedula->Length > 10) return false;

			for each (Char c in cedula) {
				if (!Char::IsDigit(c)) return false;
			}
			return true;
		}

		bool ValidarEdad(int edad) {
			// Edad válida entre 1 y 120
			return edad >= 1 && edad <= 120;
		}

		bool ValidarNombre(String^ nombre) {
			// Validar que solo contenga letras y espacios
			if (nombre->Trim()->Length < 2) return false;

			for each (Char c in nombre) {
				if (!Char::IsLetter(c) && c != ' ' && c != '.') return false;
			}
			return true;
		}

		// Implementación para validar correo (faltaba)
		bool ValidarCorreoElectronico(String^ email) {
			if (email == nullptr) return false;
			if (email->Length == 0) return true; // opcional: vacío aceptable
			return email->Contains("@") && email->Contains(".") && email->Length > 5;
		}

		void LimpiarFormulario()
		{
			textBox6->Clear();
			textBox9->Clear();
			textBox7->Clear();
			textBox3->Clear();
			textBox4->Clear();
			textBox5->Clear();
			textBox10->Clear();
			usuarioSeleccionadoIndex = -1;
			button1->Text = "REGISTRAR";
			button3->Enabled = false;
			button4->Enabled = false;
		}

		bool ValidarFormulario()
		{
			if (textBox6->Text->Trim()->Length == 0) {
				MessageBox::Show("La cédula es obligatoria", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				textBox6->Focus();
				return false;
			}

			if (!ValidarCedula(textBox6->Text)) {
				MessageBox::Show("La cédula debe contener solo números y tener entre 8-10 dígitos", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				textBox6->Focus();
				return false;
			}

			if (textBox9->Text->Trim()->Length == 0) {
				MessageBox::Show("El nombre es obligatorio", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				textBox9->Focus();
				return false;
			}

			if (!ValidarNombre(textBox9->Text)) {
				MessageBox::Show("El nombre solo puede contener letras y espacios", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				textBox9->Focus();
				return false;
			}

			if (textBox3->Text->Trim()->Length == 0) {
				MessageBox::Show("La edad es obligatoria", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				textBox3->Focus();
				return false;
			}

			int edad = 0;
			try {
				edad = System::Convert::ToInt32(textBox3->Text);
			}
			catch (FormatException^) {
				MessageBox::Show("La edad debe ser un número válido", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				textBox3->Focus();
				return false;
			}
			catch (OverflowException^) {
				MessageBox::Show("La edad es demasiado grande", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				textBox3->Focus();
				return false;
			}

			if (!ValidarEdad(edad)) {
				MessageBox::Show("La edad debe estar entre 1 y 120 años", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				textBox3->Focus();
				return false;
			}

			if (!ValidarCorreoElectronico(textBox7->Text)) {
				MessageBox::Show("El formato del correo electrónico no es válido", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				textBox7->Focus();
				return false;
			}

			return true;
		}

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(sistemaUsuario::typeid));
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->textBox10 = (gcnew System::Windows::Forms::TextBox());
			this->textBox9 = (gcnew System::Windows::Forms::TextBox());
			this->textBox7 = (gcnew System::Windows::Forms::TextBox());
			this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->textBox8 = (gcnew System::Windows::Forms::TextBox());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox11 = (gcnew System::Windows::Forms::TextBox());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->Cedula = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Usuario = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Edad = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Nombre = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Correo = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Perfil = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->toolStrip1 = (gcnew System::Windows::Forms::ToolStrip());
			this->toolStripButton1 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripButton2 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripButton3 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripButton4 = (gcnew System::Windows::Forms::ToolStripButton());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->panel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->toolStrip1->SuspendLayout();
			this->panel2->SuspendLayout();
			this->SuspendLayout();
			// 
			// panel1
			// 
			this->panel1->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"panel1.BackgroundImage")));
			this->panel1->Controls->Add(this->button4);
			this->panel1->Controls->Add(this->button2);
			this->panel1->Controls->Add(this->button1);
			this->panel1->Controls->Add(this->textBox10);
			this->panel1->Controls->Add(this->textBox9);
			this->panel1->Controls->Add(this->textBox7);
			this->panel1->Controls->Add(this->textBox6);
			this->panel1->Controls->Add(this->textBox5);
			this->panel1->Controls->Add(this->textBox4);
			this->panel1->Controls->Add(this->textBox3);
			this->panel1->Controls->Add(this->textBox8);
			this->panel1->Controls->Add(this->label9);
			this->panel1->Controls->Add(this->label8);
			this->panel1->Controls->Add(this->label7);
			this->panel1->Controls->Add(this->label6);
			this->panel1->Controls->Add(this->label5);
			this->panel1->Controls->Add(this->label4);
			this->panel1->Controls->Add(this->label3);
			this->panel1->Controls->Add(this->label2);
			this->panel1->Controls->Add(this->textBox2);
			this->panel1->Controls->Add(this->label1);
			this->panel1->Controls->Add(this->textBox1);
			this->panel1->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->panel1->Location = System::Drawing::Point(180, 10);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(338, 365);
			this->panel1->TabIndex = 0;
			// 
			// button4
			// 
			this->button4->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button4->Location = System::Drawing::Point(250, 343);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(88, 22);
			this->button4->TabIndex = 27;
			this->button4->Text = L"ELIMINAR";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &sistemaUsuario::button4_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(524, 355);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(96, 20);
			this->button3->TabIndex = 26;
			this->button3->Text = L"EDITAR";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &sistemaUsuario::button3_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(156, 342);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(88, 22);
			this->button2->TabIndex = 25;
			this->button2->Text = L"LIMPIAR";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &sistemaUsuario::button2_Click);
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(31, 342);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(96, 20);
			this->button1->TabIndex = 24;
			this->button1->Text = L"REGISTRAR";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &sistemaUsuario::button1_Click);
			// 
			// textBox10
			// 
			this->textBox10->Location = System::Drawing::Point(133, 305);
			this->textBox10->Multiline = true;
			this->textBox10->Name = L"textBox10";
			this->textBox10->Size = System::Drawing::Size(145, 20);
			this->textBox10->TabIndex = 23;
			// 
			// textBox9
			// 
			this->textBox9->Location = System::Drawing::Point(133, 152);
			this->textBox9->Multiline = true;
			this->textBox9->Name = L"textBox9";
			this->textBox9->Size = System::Drawing::Size(145, 20);
			this->textBox9->TabIndex = 22;
			// 
			// textBox7
			// 
			this->textBox7->Location = System::Drawing::Point(133, 179);
			this->textBox7->Multiline = true;
			this->textBox7->Name = L"textBox7";
			this->textBox7->Size = System::Drawing::Size(145, 20);
			this->textBox7->TabIndex = 21;
			// 
			// textBox6
			// 
			this->textBox6->Location = System::Drawing::Point(133, 119);
			this->textBox6->Multiline = true;
			this->textBox6->Name = L"textBox6";
			this->textBox6->Size = System::Drawing::Size(145, 20);
			this->textBox6->TabIndex = 20;
			// 
			// textBox5
			// 
			this->textBox5->Location = System::Drawing::Point(133, 275);
			this->textBox5->Multiline = true;
			this->textBox5->Name = L"textBox5";
			this->textBox5->PasswordChar = '*';
			this->textBox5->Size = System::Drawing::Size(145, 20);
			this->textBox5->TabIndex = 19;
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(133, 242);
			this->textBox4->Multiline = true;
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(145, 20);
			this->textBox4->TabIndex = 18;
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(133, 212);
			this->textBox3->Multiline = true;
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(145, 20);
			this->textBox3->TabIndex = 17;
			// 
			// textBox8
			// 
			this->textBox8->Location = System::Drawing::Point(133, 86);
			this->textBox8->Multiline = true;
			this->textBox8->Name = L"textBox8";
			this->textBox8->Size = System::Drawing::Size(145, 20);
			this->textBox8->TabIndex = 16;
			// 
			// label9
			// 
			this->label9->AutoSize = true;
		 this->label9->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->Location = System::Drawing::Point(13, 305);
		 this->label9->Name = L"label9";
		 this->label9->Size = System::Drawing::Size(58, 15);
		 this->label9->TabIndex = 10;
		 this->label9->Text = L"PERFIL:";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
 this->label8->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->Location = System::Drawing::Point(13, 275);
		 this->label8->Name = L"label8";
		 this->label8->Size = System::Drawing::Size(52, 14);
		 this->label8->TabIndex = 9;
		 this->label8->Text = L"CLAVE:";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
 this->label7->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->Location = System::Drawing::Point(13, 248);
		 this->label7->Name = L"label7";
		 this->label7->Size = System::Drawing::Size(69, 14);
		 this->label7->TabIndex = 8;
		 this->label7->Text = L"USUARIO:";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
 this->label6->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->Location = System::Drawing::Point(13, 218);
		 this->label6->Name = L"label6";
		 this->label6->Size = System::Drawing::Size(42, 14);
		 this->label6->TabIndex = 7;
		 this->label6->Text = L"EDAD";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
 this->label5->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->Location = System::Drawing::Point(13, 185);
		 this->label5->Name = L"label5";
		 this->label5->Size = System::Drawing::Size(66, 14);
		 this->label5->TabIndex = 6;
		 this->label5->Text = L"CORREO:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
 this->label4->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->Location = System::Drawing::Point(13, 152);
		 this->label4->Name = L"label4";
		 this->label4->Size = System::Drawing::Size(66, 14);
		 this->label4->TabIndex = 5;
		 this->label4->Text = L"NOMBRE:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
 this->label3->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->Location = System::Drawing::Point(13, 119);
		 this->label3->Name = L"label3";
		 this->label3->Size = System::Drawing::Size(62, 14);
		 this->label3->TabIndex = 4;
		 this->label3->Text = L"CEDULA:";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
 this->label2->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->Location = System::Drawing::Point(13, 86);
		 this->label2->Name = L"label2";
		 this->label2->Size = System::Drawing::Size(114, 14);
		 this->label2->TabIndex = 3;
		 this->label2->Text = L"Registrar Usuario:";
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(133, 56);
		 this->textBox2->Multiline = true;
		 this->textBox2->Name = L"textBox2";
		 this->textBox2->Size = System::Drawing::Size(145, 18);
		 this->textBox2->TabIndex = 2;
		 this->textBox2->TextChanged += gcnew System::EventHandler(this, &sistemaUsuario::textBox2_TextChanged);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
 this->label1->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(13, 56);
		 this->label1->Name = L"label1";
		 this->label1->Size = System::Drawing::Size(101, 14);
		 this->label1->TabIndex = 1;
		 this->label1->Text = L"Buscar Usuario:";
			// 
			// textBox1
			// 
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox1->Location = System::Drawing::Point(92, 16);
		 this->textBox1->Name = L"textBox1";
		 this->textBox1->Size = System::Drawing::Size(186, 25);
		 this->textBox1->TabIndex = 0;
		 this->textBox1->Text = L"SISTEMA DE USUARIOS";
			// 
			// textBox11
			// 
			this->textBox11->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox11->Location = System::Drawing::Point(9, 370);
		 this->textBox11->Name = L"textBox11";
		 this->textBox11->Size = System::Drawing::Size(172, 21);
		 this->textBox11->TabIndex = 1;
		 this->textBox11->Text = L"USUARIOS REGISTRADOS";
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(6) {
				this->Cedula,
					this->Usuario, this->Edad, this->Nombre, this->Correo, this->Perfil
			});
			this->dataGridView1->Location = System::Drawing::Point(38, 397);
		 this->dataGridView1->Name = L"dataGridView1";
		 this->dataGridView1->Size = System::Drawing::Size(636, 66);
		 this->dataGridView1->TabIndex = 2;
		 this->dataGridView1->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &sistemaUsuario::dataGridView1_CellClick);
			// 
			// Cedula
			// 
			this->Cedula->HeaderText = L"Cedula";
		 this->Cedula->Name = L"Cedula";
			// 
			// Usuario
			// 
			this->Usuario->HeaderText = L"Usuario";
		 this->Usuario->Name = L"Usuario";
			// 
			// Edad
			// 
			this->Edad->HeaderText = L"Edad";
		 this->Edad->Name = L"Edad";
			// 
			// Nombre
			// 
			this->Nombre->HeaderText = L"Nombre";
		 this->Nombre->Name = L"Nombre";
			// 
			// Correo
			// 
			this->Correo->HeaderText = L"Correo";
		 this->Correo->Name = L"Correo";
			// 
			// Perfil
			// 
			this->Perfil->HeaderText = L"Perfil";
		 this->Perfil->Name = L"Perfil";
			// 
			// toolStrip1
			// 
			this->toolStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->toolStripButton1,
					this->toolStripButton2, this->toolStripButton3, this->toolStripButton4
			});
			this->toolStrip1->Location = System::Drawing::Point(0, 0);
		 this->toolStrip1->Name = L"toolStrip1";
		 this->toolStrip1->Size = System::Drawing::Size(724, 25);
		 this->toolStrip1->TabIndex = 3;
		 this->toolStrip1->Text = L"toolStrip1";
			// 
			// toolStripButton1
			// 
			this->toolStripButton1->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
		 this->toolStripButton1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton1.Image")));
		 this->toolStripButton1->ImageTransparentColor = System::Drawing::Color::Magenta;
		 this->toolStripButton1->Name = L"toolStripButton1";
		 this->toolStripButton1->Size = System::Drawing::Size(23, 22);
		 this->toolStripButton1->Text = L"toolStripButton1";
			// 
			// toolStripButton2
			// 
			this->toolStripButton2->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
		 this->toolStripButton2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton2.Image")));
		 this->toolStripButton2->ImageTransparentColor = System::Drawing::Color::Magenta;
		 this->toolStripButton2->Name = L"toolStripButton2";
		 this->toolStripButton2->Size = System::Drawing::Size(23, 22);
		 this->toolStripButton2->Text = L"toolStripButton2";
			// 
			// toolStripButton3
			// 
			this->toolStripButton3->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
		 this->toolStripButton3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton3.Image")));
		 this->toolStripButton3->ImageTransparentColor = System::Drawing::Color::Magenta;
		 this->toolStripButton3->Name = L"toolStripButton3";
		 this->toolStripButton3->Size = System::Drawing::Size(23, 22);
		 this->toolStripButton3->Text = L"toolStripButton3";
			// 
			// toolStripButton4
			// 
			this->toolStripButton4->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
		 this->toolStripButton4->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton4.Image")));
		 this->toolStripButton4->ImageTransparentColor = System::Drawing::Color::Magenta;
		 this->toolStripButton4->Name = L"toolStripButton4";
		 this->toolStripButton4->Size = System::Drawing::Size(23, 22);
		 this->toolStripButton4->Text = L"toolStripButton4";
			// 
			// panel2
			// 
			this->panel2->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"panel2.BackgroundImage")));
		 this->panel2->Controls->Add(this->textBox11);
		 this->panel2->Controls->Add(this->button3);
		 this->panel2->Controls->Add(this->panel1);
		 this->panel2->Controls->Add(this->dataGridView1);
		 this->panel2->Location = System::Drawing::Point(3, 2);
		 this->panel2->Name = L"panel2";
		 this->panel2->Size = System::Drawing::Size(772, 484);
		 this->panel2->TabIndex = 4;
			// 
			// sistemaUsuario
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
		 this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
		 this->ClientSize = System::Drawing::Size(724, 483);
		 this->Controls->Add(this->panel2);
		 this->Controls->Add(this->toolStrip1);
		 this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
		 this->Name = L"sistemaUsuario";
		 this->Text = L"sistemaUsuario";
		 this->panel1->ResumeLayout(false);
		 this->panel1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
		 this->toolStrip1->ResumeLayout(false);
		 this->toolStrip1->PerformLayout();
		 this->panel2->ResumeLayout(false);
		 this->panel2->PerformLayout();
		 this->ResumeLayout(false);
		 this->PerformLayout();

		}
#pragma endregion


	private:
		System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
			if (!ValidarFormulario()) return;

			String^ cedula = textBox6->Text;
			String^ nombre = textBox9->Text;
			String^ correo = textBox7->Text;
			int edad = System::Convert::ToInt32(textBox3->Text);

			if (CedulaExiste(cedula))
			{
				MessageBox::Show("La cédula ya está registrada", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			if (usuarioSeleccionadoIndex == -1)
			{
				Persona^ nuevoUsuario = gcnew Persona(nextId++, cedula, correo, nombre, edad);
				listaUsuarios->Add(nuevoUsuario);
				MessageBox::Show("Usuario registrado exitosamente", "Éxito", MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			else
			{
				Persona^ usuarioEditado = listaUsuarios[usuarioSeleccionadoIndex];
				usuarioEditado->setCedula(cedula);
				usuarioEditado->setNombre(nombre);
				usuarioEditado->setCorreo(correo);
				usuarioEditado->setEdad(edad);
				MessageBox::Show("Usuario actualizado exitosamente", "Éxito", MessageBoxButtons::OK, MessageBoxIcon::Information);
			}

			ActualizarDataGridView();
			LimpiarFormulario();
		}

	private:
		System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
			LimpiarFormulario();
		}

	private:
		System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
			if (usuarioSeleccionadoIndex == -1)
			{
				MessageBox::Show("Seleccione un usuario para editar", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			Persona^ usuario = listaUsuarios[usuarioSeleccionadoIndex];
			textBox6->Text = usuario->getCedula();
			textBox9->Text = usuario->getNombre();
			textBox7->Text = usuario->getCorreo();
			textBox3->Text = Convert::ToString(usuario->getEdad());

			button1->Text = "ACTUALIZAR";
		}

	private:
		System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
			if (usuarioSeleccionadoIndex == -1)
			{
				MessageBox::Show("Seleccione un usuario para eliminar", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			System::Windows::Forms::DialogResult resultado = System::Windows::Forms::MessageBox::Show(
				"¿Está seguro de que desea eliminar este usuario?",
				"Confirmar eliminación",
				System::Windows::Forms::MessageBoxButtons::YesNo,
				System::Windows::Forms::MessageBoxIcon::Question
			);

			if (resultado == System::Windows::Forms::DialogResult::Yes)
			{
				listaUsuarios->RemoveAt(usuarioSeleccionadoIndex);
				ActualizarDataGridView();
				LimpiarFormulario();
				MessageBox::Show("Usuario eliminado exitosamente", "Éxito", MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
		}

	private:
		System::Void dataGridView1_CellClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
			if (e->RowIndex >= 0 && e->RowIndex < listaUsuarios->Count)
			{
				usuarioSeleccionadoIndex = e->RowIndex;
				button3->Enabled = true;
				button4->Enabled = true;
			}
		}

	private:
		System::Void textBox2_TextChanged(System::Object^ sender, System::EventArgs^ e) {
			String^ textoBusqueda = textBox2->Text->ToLower();

			if (textoBusqueda->Length == 0)
			{
				ActualizarDataGridView();
				return;
			}

			dataGridView1->Rows->Clear();

			for each (Persona ^ usuario in listaUsuarios)
			{
				if (usuario->getCedula()->ToLower()->Contains(textoBusqueda) ||
					usuario->getNombre()->ToLower()->Contains(textoBusqueda) ||
					usuario->getCorreo()->ToLower()->Contains(textoBusqueda))
				{
					String^ userName = String::Concat("user_", usuario->getId());
					dataGridView1->Rows->Add(
						usuario->getCedula(),
						userName,
						Convert::ToString(usuario->getEdad()),
						usuario->getNombre(),
						usuario->getCorreo(),
						"Empleado"
					);
				}
			}
		}

	private:
		System::Void label5_Click(System::Object^ sender, System::EventArgs^ e) {
		}

	private:
		System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
		}

	private:
		System::Void toolStripButton1_Click(System::Object^ sender, System::EventArgs^ e) {
		}
	};
}