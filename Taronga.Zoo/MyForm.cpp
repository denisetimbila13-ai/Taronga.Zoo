#include "MyForm.h"
using namespace System;
using namespace System::Windows::Forms;

// Esta línea asegura que se use el punto de entrada main en lugar de WinMain
[STAThread]
void main(array<String^>^ arg)
{
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);

	// Crear instancia del formulario principal como handle (ref class)
	TarongaZoo::MyForm^ form = gcnew TarongaZoo::MyForm();
	Application::Run(form);
}
