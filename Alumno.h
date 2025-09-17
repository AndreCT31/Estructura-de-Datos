
#pragma once
#include "Persona.h"
#include <string>

// alumno hereda de persona y agrega sus cosas
class Alumno : public Persona {
private:
    int semestre;
    std::string carrera;
    std::string registro;

public:

    Alumno(std::string nm, int edad, std::string rg, std::string car, int sem, std::string loc);

    void toString() const override;     // imprime directo
    int getEdad() const { return edad; } 
}; 