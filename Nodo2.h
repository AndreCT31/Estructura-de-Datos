#pragma once
#include <string>
#include "Lista.h"


class Nodo2 {
private:
    std::string datoInvertido; // la clave
    Lista lstElements;         // sublista
    Nodo2* pSig;
    Nodo2* pAnt;

    void insertarAdelante();   // mete nodo vacio despues
    void eliminarSiguiente();  // borra el que sigue

    friend class ListaInvertida;
};