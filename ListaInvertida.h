#pragma once
#include <string>
#include "Nodo2.h"
#include "Persona.h"

class ListaInvertida {
private:
    Nodo2 Inicio;
    Nodo2 Final;

public:
    ListaInvertida();
    ~ListaInvertida();

    void Insertar(Persona* p);                 // mete a su grupo
    void Eliminar(const std::string& categoria); // borra grupo
    void Imprimir();                           // todo
    void Imprimir(const std::string& categoria);// solo ese grupo
    bool Vacia();                              // sin grupos?
};