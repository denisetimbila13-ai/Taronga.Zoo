#pragma once

#include "cajero.h"
#include "empleado.h"
#include "usuario.h"


namespace TarongaZoo {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de menu
	/// </summary>
	public ref class menu : public System::Windows::Forms::Form
	{
	public:
		menu(void)
		{
			InitializeComponent();
		}

	protected:
		~menu()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ cuidadorToolStripMenuItem;
	private: System::Windows::Forms::MenuStrip^ menuStrip2;
	private: System::Windows::Forms::ToolStripMenuItem^ empleadoToolStripMenuItem;
	private: System::Windows::Forms::MenuStrip^ menuStrip3;
	private: System::Windows::Forms::ToolStripMenuItem^ cajeroToolStripMenuItem;
	private: System::Windows::Forms::MenuStrip^ menuStrip4;
	private: System::Windows::Forms::ToolStripMenuItem^ dueñoToolStripMenuItem;
	private: System::Windows::Forms::MenuStrip^ menuStrip5;
	private: System::Windows::Forms::ToolStripMenuItem^ veterinarioToolStripMenuItem;
	private: System::Windows::Forms::MenuStrip^ menuStrip6;
	private: System::Windows::Forms::ToolStripMenuItem^ gerenteToolStripMenuItem;
	private: System::Windows::Forms::MenuStrip^ menuStrip7;
	private: System::Windows::Forms::ToolStripMenuItem^ administradorToolStripMenuItem;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Button^ btnRegresar; 
	private: System::Windows::Forms::Button^ btnSalir;
	protected:

	private:
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(menu::typeid));
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->cuidadorToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip2 = (gcnew System::Windows::Forms::MenuStrip());
			this->empleadoToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip3 = (gcnew System::Windows::Forms::MenuStrip());
			this->cajeroToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip4 = (gcnew System::Windows::Forms::MenuStrip());
			this->dueñoToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip5 = (gcnew System::Windows::Forms::MenuStrip());
			this->veterinarioToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip6 = (gcnew System::Windows::Forms::MenuStrip());
			this->gerenteToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip7 = (gcnew System::Windows::Forms::MenuStrip());
			this->administradorToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->menuStrip1->SuspendLayout();
			this->menuStrip2->SuspendLayout();
			this->menuStrip3->SuspendLayout();
			this->menuStrip4->SuspendLayout();
			this->menuStrip5->SuspendLayout();
			this->menuStrip6->SuspendLayout();
			this->menuStrip7->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->Dock = System::Windows::Forms::DockStyle::Left;
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->cuidadorToolStripMenuItem });
			this->menuStrip1->Location = System::Drawing::Point(451, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(74, 427);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// cuidadorToolStripMenuItem
			// 
			this->cuidadorToolStripMenuItem->Name = L"cuidadorToolStripMenuItem";
			this->cuidadorToolStripMenuItem->Size = System::Drawing::Size(61, 19);
			this->cuidadorToolStripMenuItem->Text = L"Cuidador";
			// 
			// menuStrip2
			// 
			this->menuStrip2->Dock = System::Windows::Forms::DockStyle::Left;
			this->menuStrip2->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->empleadoToolStripMenuItem });
			this->menuStrip2->Location = System::Drawing::Point(370, 0);
			this->menuStrip2->Name = L"menuStrip2";
			this->menuStrip2->Size = System::Drawing::Size(81, 427);
			this->menuStrip2->TabIndex = 1;
			this->menuStrip2->Text = L"menuStrip2";
			// 
			// empleadoToolStripMenuItem
			// 
			this->empleadoToolStripMenuItem->Name = L"empleadoToolStripMenuItem";
			this->empleadoToolStripMenuItem->Size = System::Drawing::Size(68, 19);
			this->empleadoToolStripMenuItem->Text = L"Empleado ";
			this->empleadoToolStripMenuItem->Click += gcnew System::EventHandler(this, &menu::empleadoToolStripMenuItem_Click);
			// 
			// menuStrip3
			// 
			this->menuStrip3->Dock = System::Windows::Forms::DockStyle::Left;
			this->menuStrip3->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->cajeroToolStripMenuItem });
			this->menuStrip3->Location = System::Drawing::Point(311, 0);
			this->menuStrip3->Name = L"menuStrip3";
			this->menuStrip3->Size = System::Drawing::Size(59, 427);
			this->menuStrip3->TabIndex = 2;
			this->menuStrip3->Text = L"menuStrip3";
			// 
			// cajeroToolStripMenuItem
			// 
			this->cajeroToolStripMenuItem->Name = L"cajeroToolStripMenuItem";
			this->cajeroToolStripMenuItem->Size = System::Drawing::Size(46, 19);
			this->cajeroToolStripMenuItem->Text = L"Cajero";
			this->cajeroToolStripMenuItem->Click += gcnew System::EventHandler(this, &menu::cajeroToolStripMenuItem_Click);
			// 
			// menuStrip4
			// 
			this->menuStrip4->Dock = System::Windows::Forms::DockStyle::Left;
			this->menuStrip4->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->dueñoToolStripMenuItem });
			this->menuStrip4->Location = System::Drawing::Point(251, 0);
			this->menuStrip4->Name = L"menuStrip4";
			this->menuStrip4->Size = System::Drawing::Size(60, 427);
			this->menuStrip4->TabIndex = 3;
			this->menuStrip4->Text = L"menuStrip4";
			// 
			// dueñoToolStripMenuItem
			// 
			this->dueñoToolStripMenuItem->Name = L"dueñoToolStripMenuItem";
			this->dueñoToolStripMenuItem->Size = System::Drawing::Size(47, 19);
			this->dueñoToolStripMenuItem->Text = L"Dueño";
			// 
			// menuStrip5
			// 
			this->menuStrip5->Dock = System::Windows::Forms::DockStyle::Left;
			this->menuStrip5->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->veterinarioToolStripMenuItem });
			this->menuStrip5->Location = System::Drawing::Point(170, 0);
			this->menuStrip5->Name = L"menuStrip5";
			this->menuStrip5->Size = System::Drawing::Size(81, 427);
			this->menuStrip5->TabIndex = 4;
			this->menuStrip5->Text = L"menuStrip5";
			// 
			// veterinarioToolStripMenuItem
			// 
			this->veterinarioToolStripMenuItem->Name = L"veterinarioToolStripMenuItem";
			this->veterinarioToolStripMenuItem->Size = System::Drawing::Size(68, 19);
			this->veterinarioToolStripMenuItem->Text = L"Veterinario";
			// 
			// menuStrip6
			// 
			this->menuStrip6->Dock = System::Windows::Forms::DockStyle::Left;
			this->menuStrip6->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->gerenteToolStripMenuItem });
			this->menuStrip6->Location = System::Drawing::Point(104, 0);
			this->menuStrip6->Name = L"menuStrip6";
			this->menuStrip6->Size = System::Drawing::Size(66, 427);
			this->menuStrip6->TabIndex = 5;
			this->menuStrip6->Text = L"menuStrip6";
			// 
			// gerenteToolStripMenuItem
			// 
			this->gerenteToolStripMenuItem->Name = L"gerenteToolStripMenuItem";
			this->gerenteToolStripMenuItem->Size = System::Drawing::Size(53, 19);
			this->gerenteToolStripMenuItem->Text = L"Gerente";
			// 
			// menuStrip7
			// 
			this->menuStrip7->Dock = System::Windows::Forms::DockStyle::Left;
			this->menuStrip7->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->administradorToolStripMenuItem });
			this->menuStrip7->Location = System::Drawing::Point(0, 0);
			this->menuStrip7->Name = L"menuStrip7";
			this->menuStrip7->Size = System::Drawing::Size(104, 427);
			this->menuStrip7->TabIndex = 6;
			this->menuStrip7->Text = L"menuStrip7";
			// 
			// administradorToolStripMenuItem
			// 
			this->administradorToolStripMenuItem->Name = L"administradorToolStripMenuItem";
			this->administradorToolStripMenuItem->Size = System::Drawing::Size(91, 19);
			this->administradorToolStripMenuItem->Text = L"Administrador ";
			this->administradorToolStripMenuItem->Click += gcnew System::EventHandler(this, &menu::administradorToolStripMenuItem_Click);
			// 
			// panel1
			// 
			this->panel1->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"panel1.BackgroundImage")));
			this->panel1->Location = System::Drawing::Point(-8, 26);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(556, 401);
			this->panel1->TabIndex = 7;
			// 
			// menu
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(536, 427);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->menuStrip1);
			this->Controls->Add(this->menuStrip2);
			this->Controls->Add(this->menuStrip3);
			this->Controls->Add(this->menuStrip4);
			this->Controls->Add(this->menuStrip5);
			this->Controls->Add(this->menuStrip6);
			this->Controls->Add(this->menuStrip7);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"menu";
			this->Text = L"menu";
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->menuStrip2->ResumeLayout(false);
			this->menuStrip2->PerformLayout();
			this->menuStrip3->ResumeLayout(false);
			this->menuStrip3->PerformLayout();
			this->menuStrip4->ResumeLayout(false);
			this->menuStrip4->PerformLayout();
			this->menuStrip5->ResumeLayout(false);
			this->menuStrip5->PerformLayout();
			this->menuStrip6->ResumeLayout(false);
			this->menuStrip6->PerformLayout();
			this->menuStrip7->ResumeLayout(false);
			this->menuStrip7->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void cajeroToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		cajero^ c = gcnew cajero();
		c->Show();
	}
	private: System::Void empleadoToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		empleado^ emp = gcnew empleado();
		emp->Show();
	}
	System::Void administradorToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
			sistemaUsuario^ sistemaForm = gcnew sistemaUsuario();  
			sistemaForm->Show();
	}
	private: System::Void btnRegresar_Click(System::Object^ sender, System::EventArgs^ e) {
	
		this->Close();
	}

	private: System::Void btnSalir_Click(System::Object^ sender, System::EventArgs^ e) {
		Application::Exit();
	}

	private: System::Void menu_FormClosing(System::Object^ sender, System::Windows::Forms::FormClosingEventArgs^ e) {
		if (e->CloseReason == System::Windows::Forms::CloseReason::UserClosing) {
			System::Windows::Forms::DialogResult result = System::Windows::Forms::MessageBox::Show(
				"¿Está seguro que desea salir del menú principal?",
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


