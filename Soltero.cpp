#include "Soltero.h"

Soltero::~Soltero() {

}
void Soltero::addPretendiente(Soltero* s) {
	pretendientes.push_back(s);
}
vector<Soltero*> Soltero::getSoltero() {
	return pretendientes;
}
void Soltero::setSoltero(vector <Soltero>*) {
	this->pretendientes = pretendientes;
}