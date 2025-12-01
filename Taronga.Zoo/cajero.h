#pragma once

#include "boleto.h"

namespace TarongaZoo {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de cajero
	/// </summary>
	public ref class cajero : public System::Windows::Forms::Form
	{
	public:
		cajero(void)
		{
			InitializeComponent();
		}

	protected:
		~cajero()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ boletoToolStripMenuItem;
	protected:

	private:
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(cajero::typeid));
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->boletoToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->boletoToolStripMenuItem });
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(284, 24);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// boletoToolStripMenuItem
			// 
			this->boletoToolStripMenuItem->Name = L"boletoToolStripMenuItem";
			this->boletoToolStripMenuItem->Size = System::Drawing::Size(53, 20);
			this->boletoToolStripMenuItem->Text = L"Boleto";
			this->boletoToolStripMenuItem->Click += gcnew System::EventHandler(this, &cajero::boletoToolStripMenuItem_Click);
			// 
			// cajero
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(284, 261);
			this->Controls->Add(this->menuStrip1);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"cajero";
			this->Text = L"cajero";
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void boletoToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		boleto^ b = gcnew boleto();
		b->SetCounts(2, 1, 1); 
		b->Show();
	}
	};
}
