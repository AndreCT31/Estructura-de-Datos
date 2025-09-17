#include "Alumno.h"
#include <iostream>
using namespace std;


Alumno::Alumno(std::string nm, int e, std::string rg, std::string car, int sem, std::string loc) {
    this->nombre    = nm;
    this->edad      = e;
    this->registro  = rg;
    this->carrera   = car;
    this->semestre  = sem;
    this->localidad = loc;
}

// imprimir sin lloros ni pedos aa
void Alumno::toString() const {
    cout << "Nombre: "    << nombre    << endl;
    cout << "Localidad: " << localidad << endl;
    cout << "Edad: "      << edad      << endl;
    cout << "Semestre: "  << semestre  << endl;
    cout << "Carrera: "   << carrera   << endl;
    cout << "Registro: "  << registro  << endl << endl;
}