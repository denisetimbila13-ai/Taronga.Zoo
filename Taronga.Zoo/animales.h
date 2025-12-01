#pragma once

namespace TarongaZoo {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de animales
	/// </summary>
	public ref class animales : public System::Windows::Forms::Form
	{
	public:
		animales(void)
		{
			InitializeComponent();
		}

	protected:
		~animales()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ cocodrilosToolStripMenuItem;
	private: System::Windows::Forms::MenuStrip^ menuStrip2;
	private: System::Windows::Forms::ToolStripMenuItem^ elefantesAsiaticosToolStripMenuItem;
	private: System::Windows::Forms::MenuStrip^ menuStrip3;
	private: System::Windows::Forms::ToolStripMenuItem^ cebrasToolStripMenuItem;
	private: System::Windows::Forms::Panel^ panel1;
	protected:

	private:
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(animales::typeid));
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->cocodrilosToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip2 = (gcnew System::Windows::Forms::MenuStrip());
			this->elefantesAsiaticosToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip3 = (gcnew System::Windows::Forms::MenuStrip());
			this->cebrasToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->menuStrip1->SuspendLayout();
			this->menuStrip2->SuspendLayout();
			this->menuStrip3->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->Dock = System::Windows::Forms::DockStyle::Left;
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->cocodrilosToolStripMenuItem });
			this->menuStrip1->Location = System::Drawing::Point(183, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(82, 261);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// cocodrilosToolStripMenuItem
			// 
			this->cocodrilosToolStripMenuItem->Name = L"cocodrilosToolStripMenuItem";
			this->cocodrilosToolStripMenuItem->Size = System::Drawing::Size(69, 19);
			this->cocodrilosToolStripMenuItem->Text = L"Cocodrilos";
			// 
			// menuStrip2
			// 
			this->menuStrip2->Dock = System::Windows::Forms::DockStyle::Left;
			this->menuStrip2->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->elefantesAsiaticosToolStripMenuItem });
			this->menuStrip2->Location = System::Drawing::Point(61, 0);
			this->menuStrip2->Name = L"menuStrip2";
			this->menuStrip2->Size = System::Drawing::Size(122, 261);
			this->menuStrip2->TabIndex = 1;
			this->menuStrip2->Text = L"menuStrip2";
			// 
			// elefantesAsiaticosToolStripMenuItem
			// 
			this->elefantesAsiaticosToolStripMenuItem->Name = L"elefantesAsiaticosToolStripMenuItem";
			this->elefantesAsiaticosToolStripMenuItem->Size = System::Drawing::Size(109, 19);
			this->elefantesAsiaticosToolStripMenuItem->Text = L"Elefantes Asiaticos";
			// 
			// menuStrip3
			// 
			this->menuStrip3->Dock = System::Windows::Forms::DockStyle::Left;
			this->menuStrip3->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->cebrasToolStripMenuItem });
			this->menuStrip3->Location = System::Drawing::Point(0, 0);
			this->menuStrip3->Name = L"menuStrip3";
			this->menuStrip3->Size = System::Drawing::Size(61, 261);
			this->menuStrip3->TabIndex = 2;
			this->menuStrip3->Text = L"menuStrip3";
			// 
			// cebrasToolStripMenuItem
			// 
			this->cebrasToolStripMenuItem->Name = L"cebrasToolStripMenuItem";
			this->cebrasToolStripMenuItem->Size = System::Drawing::Size(48, 19);
			this->cebrasToolStripMenuItem->Text = L"Cebras";
			this->cebrasToolStripMenuItem->Click += gcnew System::EventHandler(this, &animales::cebrasToolStripMenuItem_Click);
			// 
			// panel1
			// 
			this->panel1->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"panel1.BackgroundImage")));
			this->panel1->Location = System::Drawing::Point(0, 22);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(287, 238);
			this->panel1->TabIndex = 3;
			// 
			// animales
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(284, 261);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->menuStrip1);
			this->Controls->Add(this->menuStrip2);
			this->Controls->Add(this->menuStrip3);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"animales";
			this->Text = L"animales";
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->menuStrip2->ResumeLayout(false);
			this->menuStrip2->PerformLayout();
			this->menuStrip3->ResumeLayout(false);
			this->menuStrip3->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void cebrasToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		MessageBox::Show("Cebras seleccionadas", "Animales", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
		   private: System::Void btnRegresarAnimales_Click(System::Object^ sender, System::EventArgs^ e) {
			   this->Close();
		   }

	private: System::Void animales_FormClosing(System::Object^ sender, System::Windows::Forms::FormClosingEventArgs^ e) {
		if (e->CloseReason == CloseReason::UserClosing) {
			System::Windows::Forms::DialogResult result = System::Windows::Forms::MessageBox::Show(
				"¿Está seguro que desea salir del módulo de animales?",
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