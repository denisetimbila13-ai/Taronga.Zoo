#pragma once

#include "animales.h"

namespace TarongaZoo {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de empleado
	/// </summary>
	public ref class empleado : public System::Windows::Forms::Form
	{
	public:
		empleado(void)
		{
			InitializeComponent();
		}

	protected:
		~empleado()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ animalesToolStripMenuItem;
	private: System::Windows::Forms::MenuStrip^ menuStrip2;
	private: System::Windows::Forms::ToolStripMenuItem^ horarioToolStripMenuItem;
	private: System::Windows::Forms::MenuStrip^ menuStrip3;
	private: System::Windows::Forms::ToolStripMenuItem^ comidaToolStripMenuItem;
	private: System::Windows::Forms::Panel^ panel1;
	protected:

	private:
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(empleado::typeid));
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->animalesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip2 = (gcnew System::Windows::Forms::MenuStrip());
			this->horarioToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip3 = (gcnew System::Windows::Forms::MenuStrip());
			this->comidaToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->menuStrip1->SuspendLayout();
			this->menuStrip2->SuspendLayout();
			this->menuStrip3->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->Dock = System::Windows::Forms::DockStyle::Left;
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->animalesToolStripMenuItem });
			this->menuStrip1->Location = System::Drawing::Point(132, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(77, 261);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// animalesToolStripMenuItem
			// 
			this->animalesToolStripMenuItem->Name = L"animalesToolStripMenuItem";
			this->animalesToolStripMenuItem->Size = System::Drawing::Size(64, 19);
			this->animalesToolStripMenuItem->Text = L"Animales ";
			this->animalesToolStripMenuItem->Click += gcnew System::EventHandler(this, &empleado::animalesToolStripMenuItem_Click);
			// 
			// menuStrip2
			// 
			this->menuStrip2->Dock = System::Windows::Forms::DockStyle::Left;
			this->menuStrip2->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->horarioToolStripMenuItem });
			this->menuStrip2->Location = System::Drawing::Point(67, 0);
			this->menuStrip2->Name = L"menuStrip2";
			this->menuStrip2->Size = System::Drawing::Size(65, 261);
			this->menuStrip2->TabIndex = 1;
			this->menuStrip2->Text = L"menuStrip2";
			// 
			// horarioToolStripMenuItem
			// 
			this->horarioToolStripMenuItem->Name = L"horarioToolStripMenuItem";
			this->horarioToolStripMenuItem->Size = System::Drawing::Size(52, 19);
			this->horarioToolStripMenuItem->Text = L"Horario";
			// 
			// menuStrip3
			// 
			this->menuStrip3->Dock = System::Windows::Forms::DockStyle::Left;
			this->menuStrip3->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->comidaToolStripMenuItem });
			this->menuStrip3->Location = System::Drawing::Point(0, 0);
			this->menuStrip3->Name = L"menuStrip3";
			this->menuStrip3->Size = System::Drawing::Size(67, 261);
			this->menuStrip3->TabIndex = 2;
			this->menuStrip3->Text = L"menuStrip3";
			// 
			// comidaToolStripMenuItem
			// 
			this->comidaToolStripMenuItem->Name = L"comidaToolStripMenuItem";
			this->comidaToolStripMenuItem->Size = System::Drawing::Size(54, 19);
			this->comidaToolStripMenuItem->Text = L"Comida";
			// 
			// panel1
			// 
			this->panel1->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"panel1.BackgroundImage")));
			this->panel1->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->panel1->Location = System::Drawing::Point(0, 26);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(288, 234);
			this->panel1->TabIndex = 3;
			// 
			// empleado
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
			this->Name = L"empleado";
			this->Text = L"empleado";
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

	private: System::Void animalesToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		animales^ a = gcnew animales();
		a->Show();
	}
	};
}