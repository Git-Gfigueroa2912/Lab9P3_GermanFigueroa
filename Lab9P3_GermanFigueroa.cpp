#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "Persona.h"
#include "Soltero.h"
#include "Domado.h"

using namespace std;

vector <Soltero*> pretendientes;
string nombre;
int edad;
char sexo;
char pretes;

int main() {
    int opcion;

    do{
        cout << " <======= SOLTEROS VS DOMADOS =======> " << endl;
        cout << " 1. Crear Persona " << endl;
        cout << " 2. Enamorar a Alguien " << endl;
        cout << " 3. Romperle el Corazon a Alguien " << endl;
        cout << " 4. Cargar Datos " << endl;
        cout << " 5. Guardar Datos " << endl;
        cout << " 0. Salir " << endl;
        cout << " Ingrese una opcion: ";
        cin >> opcion;

        switch (opcion) {
        case 1:
            char pretendiente;
            cout << " <======= CREANDO PERSONA =========> " << endl;
            cout << " Ingrese el nombre de la persona: ";
            cin >> nombre;
            cout << " Ingrese la edad: ";
            cin >> edad;
            cout << " Ingrese el sexo [M/F]: ";
            cin >> sexo;
            cout << " Ingrese el ganado de la persona " << endl;
            cout << " La persona tiene pretendintes [s/n]: ";
            cin >> pretendiente;

            if (pretendiente == 'n') {
                Soltero* p = new Soltero(nombre, edad, sexo);
                pretendientes.push_back(p);
                cout << " Pobrecito " << endl;
            }
            else {
                while(pretes == 's'){
                    for (int i = 0; i < pretendientes.size(); i++) {
                        Soltero* p = dynamic_cast<Soltero*>(pretendientes.at(i));
                        if (p != nullptr) {
                            cout << i << ")" << pretendientes.at(i)->getNombre();
                            cout << " | " << pretendientes.at(i)->getEdad() << " primaveras | Sexo: ";
                            cout << pretendientes.at(i)->getSexo();
                            cout << "" << endl;
                        }
                    }
                    int pos;
                    cout << " Ingrese el indice del pretendiente creado: ";
                    cin >> pos;
                    for (int i = 0; i << pretendientes.size(); i++) {
                        pretendientes.at(i);
                    }
                    cout << " Pretendiente agregado con exito " << endl;
                    cout << " Le desea agregar otro pretendiente [s/n] " << endl;
                    Soltero* p = new Soltero(nombre, edad, sexo);
                    pretendientes.push_back(p);
                }
            }
            break;

        case 2:
            cout << " <========== LISTA DE SOLTEROS ==========> " << endl;
            for (int i = 0; i < pretendientes.size(); i++) {
                Soltero* p = dynamic_cast<Soltero*>(pretendientes.at(i));
                if (p != nullptr) {
                    cout << i << ")" << pretendientes.at(i)->getNombre();
                    cout << " | " << pretendientes.at(i)->getEdad() << " primaveras | Sexo: ";
                    cout << pretendientes.at(i)->getSexo();
                    cout << "" << endl;
                }
                int pos;
                cout << " Ingrese el indice del soltero: ";
                cin >> pos;

            }
            break;

        case 3:
            cout << " <=========== LISTA DE ENAMORADOS ============> " << endl;
            for (int i = 0; i < pretendientes.size(); i++) {
                Domado* d = dynamic_cast<Domado*>(pretendientes.at(i));
                if (d != nullptr) {
                    cout << i << ")" << pretendientes.at(i)->getNombre();
                    cout << " | " << pretendientes.at(i)->getEdad() << " primaveras | Sexo: ";
                    cout << pretendientes.at(i)->getSexo();
                    cout << "" << endl;
                }
            }
            break;

        case 4:
            ofstream("Solteros vs Domados", ios::app);
            break;

        case 5:
            ifstream("Solteros vs Domados", ios::in);
            break;

        case 0:
            cout << " Saliendo del programa " << endl;
            break;

        default:
            cout << " La opcion es invalida " << endl;
            break;
        }

    }while (opcion != 0);
}

