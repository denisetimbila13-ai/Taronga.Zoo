#include "persona.h"

using namespace System;

namespace TarongaZoo {

	// Constructor sin parámetros
	Persona::Persona()
	{
		this->id = 0;
		this->cedula = "";
		this->correo = "";
		this->nombre = "";
		this->edad = 0;
	}

	// Constructor con todos los parámetros (debe coincidir con la declaración en persona.h)
	Persona::Persona(int id, String^ cedula, String^ correo, String^ nombre, int edad)
	{
		this->id = id;
		this->cedula = cedula;
		this->correo = correo;
		this->nombre = nombre;
		this->edad = edad;
	}

	// Constructor alternativo (debe estar también declarado en persona.h si se usa)
	Persona::Persona(String^ cedula, String^ correo, String^ nombre, int edad)
	{
		this->id = 0;
		this->cedula = cedula;
		this->correo = correo;
		this->nombre = nombre;
		this->edad = edad;
	}

	Persona::~Persona()
	{
	}

	void Persona::setId(int nid)
	{
		id = nid;
	}

	int Persona::getId()
	{
		return id;
	}

	void Persona::setCedula(String^ ncedula)
	{
		cedula = ncedula;
	}

	String^ Persona::getCedula()
	{
		return cedula;
	}

	void Persona::setCorreo(String^ ncorreo)
	{
		correo = ncorreo;
	}

	String^ Persona::getCorreo()
	{
		return correo;
	}

	void Persona::setNombre(String^ nnombre)
	{
		nombre = nnombre;
	}

	String^ Persona::getNombre()
	{
		return nombre;
	}

	void Persona::setEdad(int nedad)
	{
		edad = nedad;
	}

	int Persona::getEdad()
	{
		return edad;
	}

	String^ Persona::ingresar(int id, String^ cedula, String^ correo, String^ nombre, int edad)
	{
		this->id = id;
		this->cedula = cedula;
		this->correo = correo;
		this->nombre = nombre;
		this->edad = edad;
		return "Persona ingresada correctamente";
	}

	bool Persona::eliminar(int nid)
	{
		// Lógica para eliminar (implementar según el diseño)
		return true;
	}

	String^ Persona::actualizarEdad(int nedad)
	{
		this->edad = nedad;
		return "Edad actualizada correctamente";
	}

}