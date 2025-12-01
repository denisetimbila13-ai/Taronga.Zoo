#pragma once

using namespace System;

namespace TarongaZoo {
	public ref class Persona
	{
	private:
		int id;
		String^ cedula;
		String^ correo;
		String^ nombre;
		int edad;

	public:
		Persona();
		Persona(int id, String^ cedula, String^ correo, String^ nombre, int edad);
		Persona(String^ cedula, String^ correo, String^ nombre, int edad);

		~Persona();

		void setId(int nid);
		int getId();

		void setCedula(String^ ncedula);
		String^ getCedula();

		void setCorreo(String^ ncorreo);
		String^ getCorreo();

		void setNombre(String^ nnombre);
		String^ getNombre();

		void setEdad(int nedad);
		int getEdad();

		String^ ingresar(int id, String^ cedula, String^ correo, String^ nombre, int edad);
		bool eliminar(int nid);
		String^ actualizarEdad(int nedad);
	};
}

