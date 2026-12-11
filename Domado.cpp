#include "Domado.h"

Domado::~Domado() {

}
Domado* Domado::getPareja() {
	return pareja;
}
void Domado::setPareja(Domado* pareja) {
	this->pareja = pareja;
}