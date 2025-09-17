// Persona.h
#pragma once
#include <string>


struct Persona {
protected:
    std::string nombre;
    std::string localidad;
    int edad;
public:
    virtual ~Persona() = default;       // virtual pa herencia
    virtual void toString() const = 0;  // que el hijo imprima
    std::string getLocalidad() const;   
};