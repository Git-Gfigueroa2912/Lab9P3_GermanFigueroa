#pragma once
#include <iostream>
#include <string>
using namespace std;

class Persona {
protected:
	string nombre;
	int edad;
	char sexo;

public:
	Persona(string n, int e, char s) {
		nombre = n;
		edad = e;
		sexo = s;
	}

	virtual ~Persona();

	string getNombre();
	void setNombre(string nombre);

	int getEdad();
	void setEdad(int edad);

	char getSexo();
	void setSexo(char sexo);
};