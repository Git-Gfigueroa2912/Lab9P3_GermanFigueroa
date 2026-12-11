#pragma once
#include "Persona.h"
#include <string>
#include <vector>

class Soltero :public Persona {
protected:
	vector <Soltero*> pretendientes;

public:
	Soltero(string n, int e, char s) : Persona(n, e, s) {

	}
	~Soltero();
	void addPretendiente(Soltero* s);

	vector<Soltero*> getSoltero();
	void setSoltero(vector <Soltero>*);
};