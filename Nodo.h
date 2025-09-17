#pragma once
#include "Persona.h"

// nodo de la lista normal
class Nodo {
private:
    Nodo* pSig;
    Nodo* pAnt;
    Persona* Ppersona;

    void insertarAdelante(Persona* p); // mete despues de this
    void eliminarSiguiente();          // borra el que sigue


    Nodo(Persona* p);
    Nodo();

    friend class Lista;
};