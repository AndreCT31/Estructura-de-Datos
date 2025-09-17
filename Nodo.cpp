
#include "Nodo.h"

// meto un nodo con persona p justo despuesito
void Nodo::insertarAdelante(Persona* p) {
    Nodo* temp = this->pSig;
    this->pSig = new Nodo(p);
    this->pSig->pSig = temp;
    this->pSig->pAnt = this;
    if (temp) temp->pAnt = this->pSig;
}

// borra el que sigue
void Nodo::eliminarSiguiente() {
    if (!this->pSig) return;
    Nodo* borrar = this->pSig;
    this->pSig = borrar->pSig;
    if (this->pSig) this->pSig->pAnt = this;
    delete borrar;
}

// ctor con persona
Nodo::Nodo(Persona* p) {
    this->Ppersona = p;
    this->pSig = nullptr;
    this->pAnt = nullptr;
}

// ctor vacío (pa los centinelas)
Nodo::Nodo() {
    this->Ppersona = nullptr;
    this->pSig = nullptr;
    this->pAnt = nullptr;
}