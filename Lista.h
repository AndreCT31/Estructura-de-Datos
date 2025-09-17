#pragma once
#include "Nodo.h"
#include <iostream>

// lista doble con centinelas
class Lista {
private:
    Nodo Inicio;
    Nodo Final;

public:
    Lista();
    ~Lista();

    void InsertarInicio(Persona* p);
    void InsertarFinal (Persona* p);
    void EliminarInicio();
    void EliminarFinal ();
    int  size();
    void Imprimir();
    bool IsEmpty();
};