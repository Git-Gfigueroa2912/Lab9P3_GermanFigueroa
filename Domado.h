#pragma once
#include "Persona.h"
#include <string>

class Domado : public Persona {
protected:
	Domado* pareja;

public:
	Domado(string n, int e, char s, Domado* p) : Persona(n, e, s) {
		pareja = p;
	}
	~Domado();

	Domado* getPareja();
	void setPareja(Domado* pareja);
};