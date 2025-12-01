#pragma once

namespace TarongaZoo {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class boleto : public System::Windows::Forms::Form
	{
	public:
		boleto(void)
		{
			InitializeComponent();

			AgregarValidaciones();
		}

	public: void SetCounts(int adults, int children, int seniors) {
		if (adults >= 0 && adults <= this->numericUpDownAdult->Maximum) this->numericUpDownAdult->Value = adults;
		if (children >= 0 && children <= this->numericUpDownChild->Maximum) this->numericUpDownChild->Value = children;
		if (seniors >= 0 && seniors <= this->numericUpDownSenior->Maximum) this->numericUpDownSenior->Value = seniors;
	}

	protected:
		~boleto()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::Windows::Forms::Label^ label1;
		System::Windows::Forms::Label^ label2;
		System::Windows::Forms::Label^ label3;
		System::Windows::Forms::Label^ label4;
		System::Windows::Forms::TextBox^ textBox2; // Cédula
		System::Windows::Forms::TextBox^ textBox1; // Nombre
		System::Windows::Forms::TextBox^ textBox3; // Correo
		System::Windows::Forms::Label^ label7;
		System::Windows::Forms::Label^ labelChild;
		System::Windows::Forms::NumericUpDown^ numericUpDownChild;
		System::Windows::Forms::Label^ labelAdult;
		System::Windows::Forms::NumericUpDown^ numericUpDownAdult;
		System::Windows::Forms::Label^ labelSenior;
		System::Windows::Forms::NumericUpDown^ numericUpDownSenior;
		System::Windows::Forms::Button^ button1;
		System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Panel^ panel1;
		   System::ComponentModel::Container^ components;

	private: void AgregarValidaciones() {
		// Validaciones de entrada
		this->textBox1->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &boleto::textBox1_KeyPress);
		this->textBox2->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &boleto::textBox2_KeyPress);
		this->textBox3->Leave += gcnew System::EventHandler(this, &boleto::textBox3_Leave);
	}

private: bool ValidarCorreo(String^ email) {
	if (email->Length == 0) return true; 

	return email->Contains("@") && email->Contains(".") && email->Length > 5;
}

private: bool ValidarCedulaBoleto(String^ cedula) {
	if (cedula->Length < 8 || cedula->Length > 10) return false;

	for each (Char c in cedula) {
		if (!Char::IsDigit(c)) return false;
	}
	return true;
}

private: bool ValidarNombreBoleto(String^ nombre) {
	if (nombre->Trim()->Length < 2) return false;

	for each (Char c in nombre) {
		if (!Char::IsLetter(c) && c != ' ' && c != '.') return false;
	}
	return true;
}

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(boleto::typeid));
			   this->label1 = (gcnew System::Windows::Forms::Label());
			   this->label2 = (gcnew System::Windows::Forms::Label());
			   this->label3 = (gcnew System::Windows::Forms::Label());
			   this->label4 = (gcnew System::Windows::Forms::Label());
			   this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			   this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			   this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			   this->label7 = (gcnew System::Windows::Forms::Label());
			   this->labelChild = (gcnew System::Windows::Forms::Label());
			   this->numericUpDownChild = (gcnew System::Windows::Forms::NumericUpDown());
			   this->labelAdult = (gcnew System::Windows::Forms::Label());
			   this->numericUpDownAdult = (gcnew System::Windows::Forms::NumericUpDown());
			   this->labelSenior = (gcnew System::Windows::Forms::Label());
			   this->numericUpDownSenior = (gcnew System::Windows::Forms::NumericUpDown());
			   this->button1 = (gcnew System::Windows::Forms::Button());
			   this->button2 = (gcnew System::Windows::Forms::Button());
			   this->panel1 = (gcnew System::Windows::Forms::Panel());
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDownChild))->BeginInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDownAdult))->BeginInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDownSenior))->BeginInit();
			   this->panel1->SuspendLayout();
			   this->SuspendLayout();
			   // 
			   // label1
			   // 
			   this->label1->AutoSize = true;
			   this->label1->Location = System::Drawing::Point(100, 9);
			   this->label1->Name = L"label1";
			   this->label1->Size = System::Drawing::Size(46, 13);
			   this->label1->TabIndex = 0;
			   this->label1->Text = L"Cajera 1";
			   // 
			   // label2
			   // 
			   this->label2->AutoSize = true;
			   this->label2->Location = System::Drawing::Point(12, 38);
			   this->label2->Name = L"label2";
			   this->label2->Size = System::Drawing::Size(47, 13);
			   this->label2->TabIndex = 2;
			   this->label2->Text = L"Nombre:";
			   // 
			   // label3
			   // 
			   this->label3->AutoSize = true;
			   this->label3->Location = System::Drawing::Point(12, 69);
			   this->label3->Name = L"label3";
			   this->label3->Size = System::Drawing::Size(43, 13);
			   this->label3->TabIndex = 3;
			   this->label3->Text = L"Cedula:";
			   // 
			   // label4
			   // 
			   this->label4->AutoSize = true;
			   this->label4->Location = System::Drawing::Point(12, 104);
			   this->label4->Name = L"label4";
			   this->label4->Size = System::Drawing::Size(41, 13);
			   this->label4->TabIndex = 4;
			   this->label4->Text = L"Correo:";
			   // 
			   // textBox2
			   // 
			   this->textBox2->Location = System::Drawing::Point(73, 66);
			   this->textBox2->MaxLength = 10;
			   this->textBox2->Name = L"textBox2";
			   this->textBox2->Size = System::Drawing::Size(113, 20);
			   this->textBox2->TabIndex = 16;
			   // 
			   // textBox1
			   // 
			   this->textBox1->Location = System::Drawing::Point(73, 35);
			   this->textBox1->Name = L"textBox1";
			   this->textBox1->Size = System::Drawing::Size(113, 20);
			   this->textBox1->TabIndex = 17;
			   // 
			   // textBox3
			   // 
			   this->textBox3->Location = System::Drawing::Point(73, 101);
			   this->textBox3->Name = L"textBox3";
			   this->textBox3->Size = System::Drawing::Size(113, 20);
			   this->textBox3->TabIndex = 15;
			   // 
			   // label7
			   // 
			   this->label7->AutoSize = true;
			   this->label7->Location = System::Drawing::Point(12, 144);
			   this->label7->Name = L"label7";
			   this->label7->Size = System::Drawing::Size(52, 13);
			   this->label7->TabIndex = 21;
			   this->label7->Text = L"Cantidad:";
			   // 
			   // labelChild
			   // 
			   this->labelChild->AutoSize = true;
			   this->labelChild->Location = System::Drawing::Point(12, 174);
			   this->labelChild->Name = L"labelChild";
			   this->labelChild->Size = System::Drawing::Size(34, 13);
			   this->labelChild->TabIndex = 22;
			   this->labelChild->Text = L"Niños";
			   // 
			   // numericUpDownChild
			   // 
			   this->numericUpDownChild->Location = System::Drawing::Point(92, 174);
			   this->numericUpDownChild->Maximum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 10, 0, 0, 0 });
			   this->numericUpDownChild->Name = L"numericUpDownChild";
			   this->numericUpDownChild->Size = System::Drawing::Size(60, 20);
			   this->numericUpDownChild->TabIndex = 23;
			   // 
			   // labelAdult
			   // 
			   this->labelAdult->AutoSize = true;
			   this->labelAdult->Location = System::Drawing::Point(15, 217);
			   this->labelAdult->Name = L"labelAdult";
			   this->labelAdult->Size = System::Drawing::Size(37, 13);
			   this->labelAdult->TabIndex = 24;
			   this->labelAdult->Text = L"Adulto";
			   // 
			   // numericUpDownAdult
			   // 
			   this->numericUpDownAdult->Location = System::Drawing::Point(92, 210);
			   this->numericUpDownAdult->Maximum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 20, 0, 0, 0 });
			   this->numericUpDownAdult->Name = L"numericUpDownAdult";
			   this->numericUpDownAdult->Size = System::Drawing::Size(60, 20);
			   this->numericUpDownAdult->TabIndex = 25;
			   // 
			   // labelSenior
			   // 
			   this->labelSenior->AutoSize = true;
			   this->labelSenior->Location = System::Drawing::Point(15, 253);
			   this->labelSenior->Name = L"labelSenior";
			   this->labelSenior->Size = System::Drawing::Size(72, 13);
			   this->labelSenior->TabIndex = 26;
			   this->labelSenior->Text = L"Tercera Edad";
			   // 
			   // numericUpDownSenior
			   // 
			   this->numericUpDownSenior->Location = System::Drawing::Point(103, 246);
			   this->numericUpDownSenior->Maximum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 10, 0, 0, 0 });
			   this->numericUpDownSenior->Name = L"numericUpDownSenior";
			   this->numericUpDownSenior->Size = System::Drawing::Size(60, 20);
			   this->numericUpDownSenior->TabIndex = 27;
			   // 
			   // button1
			   // 
			   this->button1->Location = System::Drawing::Point(25, 289);
			   this->button1->Name = L"button1";
			   this->button1->Size = System::Drawing::Size(89, 32);
			   this->button1->TabIndex = 28;
			   this->button1->Text = L"VENDER";
			   this->button1->UseVisualStyleBackColor = true;
			   this->button1->Click += gcnew System::EventHandler(this, &boleto::button1_Click);
			   // 
			   // button2
			   // 
			   this->button2->Location = System::Drawing::Point(138, 290);
			   this->button2->Name = L"button2";
			   this->button2->Size = System::Drawing::Size(103, 31);
			   this->button2->TabIndex = 29;
			   this->button2->Text = L"CANCELAR";
			   this->button2->UseVisualStyleBackColor = true;
			   this->button2->Click += gcnew System::EventHandler(this, &boleto::button2_Click);
			   // 
			   // panel1
			   // 
			   this->panel1->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"panel1.BackgroundImage")));
			   this->panel1->Controls->Add(this->button2);
			   this->panel1->Controls->Add(this->button1);
			   this->panel1->Controls->Add(this->numericUpDownSenior);
			   this->panel1->Controls->Add(this->labelSenior);
			   this->panel1->Controls->Add(this->numericUpDownAdult);
			   this->panel1->Controls->Add(this->labelAdult);
			   this->panel1->Controls->Add(this->numericUpDownChild);
			   this->panel1->Controls->Add(this->labelChild);
			   this->panel1->Controls->Add(this->label7);
			   this->panel1->Controls->Add(this->textBox3);
			   this->panel1->Controls->Add(this->textBox1);
			   this->panel1->Controls->Add(this->textBox2);
			   this->panel1->Controls->Add(this->label4);
			   this->panel1->Controls->Add(this->label3);
			   this->panel1->Controls->Add(this->label2);
			   this->panel1->Controls->Add(this->label1);
			   this->panel1->Location = System::Drawing::Point(28, 12);
			   this->panel1->Name = L"panel1";
			   this->panel1->Size = System::Drawing::Size(256, 338);
			   this->panel1->TabIndex = 30;
			   // 
			   // boleto
			   // 
			   this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			   this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			   this->ClientSize = System::Drawing::Size(320, 380);
			   this->Controls->Add(this->panel1);
			   this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			   this->Name = L"boleto";
			   this->Text = L"boleto";
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDownChild))->EndInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDownAdult))->EndInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDownSenior))->EndInit();
			   this->panel1->ResumeLayout(false);
			   this->panel1->PerformLayout();
			   this->ResumeLayout(false);
		   }

#pragma endregion
	private:
		System::Void textBox1_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) {
			if (!Char::IsLetter(e->KeyChar) && e->KeyChar != ' ' && e->KeyChar != 8 && e->KeyChar != 127) {
				e->Handled = true; 
				System::Media::SystemSounds::Beep->Play(); 
			}
		}

		System::Void textBox2_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) {
		
			if (!Char::IsDigit(e->KeyChar) && e->KeyChar != 8 && e->KeyChar != 127) {
				e->Handled = true; 
				System::Media::SystemSounds::Beep->Play(); 
			}
		}

		System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
			if (textBox1->Text->Trim()->Length == 0 || textBox2->Text->Trim()->Length == 0) {
				MessageBox::Show("Por favor complete los campos de Nombre y Cédula",
					"Campos requeridos",
					MessageBoxButtons::OK,
					MessageBoxIcon::Warning);
				return;
			}

			if (!ValidarNombreBoleto(textBox1->Text)) {
				MessageBox::Show("El nombre solo puede contener letras y espacios (mínimo 2 caracteres)",
					"Error de validación",
					MessageBoxButtons::OK,
					MessageBoxIcon::Warning);
				textBox1->Focus();
				return;
			}

			if (!ValidarCedulaBoleto(textBox2->Text)) {
				MessageBox::Show("La cédula debe contener solo números y tener entre 8-10 dígitos",
					"Error de validación",
					MessageBoxButtons::OK,
					MessageBoxIcon::Warning);
				textBox2->Focus();
				return;
			}

			if (textBox3->Text->Length > 0 && !ValidarCorreo(textBox3->Text)) {
				MessageBox::Show("El formato del correo electrónico no es válido",
					"Error de validación",
					MessageBoxButtons::OK,
					MessageBoxIcon::Warning);
				textBox3->Focus();
				return;
			}

			int totalBoletos = (int)numericUpDownChild->Value +
				(int)numericUpDownAdult->Value +
				(int)numericUpDownSenior->Value;

			if (totalBoletos == 0) {
				MessageBox::Show("Debe seleccionar al menos un boleto",
					"Boletos requeridos",
					MessageBoxButtons::OK,
					MessageBoxIcon::Warning);
				return;
			}

			double precioChild = 5.00;   
			double precioAdult = 10.00;   
			double precioSenior = 3.00;  

			double total = ((int)numericUpDownChild->Value * precioChild) +
				((int)numericUpDownAdult->Value * precioAdult) +
				((int)numericUpDownSenior->Value * precioSenior);

			String^ totalStr = String::Format("{0:F2}", total);

			String^ mensaje = String::Format(
				"¡VENTA EXITOSA!\n\n" +
				"Cliente: {0}\n" +
				"Cédula: {1}\n" +
				"Correo: {2}\n\n" +
				"Boletos vendidos:\n" +
				"- Niños: {3} x ${4} = ${5}\n" +
				"- Adultos: {6} x ${7} = ${8}\n" +
				"- Tercera Edad: {9} x ${10} = ${11}\n\n" +
				"TOTAL: ${12}",
				textBox1->Text,
				textBox2->Text,
				(textBox3->Text->Length > 0 ? textBox3->Text : "No proporcionado"),
				numericUpDownChild->Value, precioChild, ((int)numericUpDownChild->Value * precioChild),
				numericUpDownAdult->Value, precioAdult, ((int)numericUpDownAdult->Value * precioAdult),
				numericUpDownSenior->Value, precioSenior, ((int)numericUpDownSenior->Value * precioSenior),
				totalStr
			);

			MessageBox::Show(mensaje, "Venta Exitosa", MessageBoxButtons::OK, MessageBoxIcon::Information);
			LimpiarFormulario();
		}

		System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
			System::Windows::Forms::DialogResult respuesta =
				System::Windows::Forms::MessageBox::Show(
					"¿Está seguro de que desea cancelar la venta?",
					"Confirmar cancelación",
					System::Windows::Forms::MessageBoxButtons::YesNo,
					System::Windows::Forms::MessageBoxIcon::Question
				);

			if (respuesta == System::Windows::Forms::DialogResult::Yes) {
			
				this->Close();
			}
		}

	private: void LimpiarFormulario() {
		textBox1->Clear();  
		textBox2->Clear();  
		textBox3->Clear();  
		numericUpDownChild->Value = 0;
		numericUpDownAdult->Value = 0;
		numericUpDownSenior->Value = 0;

		textBox1->Focus();
	}

	System::Void textBox3_Leave(System::Object^ sender, System::EventArgs^ e) {
		if (textBox3->Text->Length > 0 && !ValidarCorreo(textBox3->Text)) {
			MessageBox::Show("El formato del correo electrónico no es válido",
				"Error de validación",
				MessageBoxButtons::OK,
				MessageBoxIcon::Warning);
			textBox3->Focus();
		}
	}
	};
}
