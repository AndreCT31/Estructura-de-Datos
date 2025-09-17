#include "Nodo2.h"

// mete un nodo vacio justo despues
void Nodo2::insertarAdelante() {
    Nodo2* temp = this->pSig;
    this->pSig = new Nodo2;
    this->pSig->pSig = temp;
    this->pSig->pAnt = this;
    if (temp) temp->pAnt = this->pSig;
}

// borra el que sigue
void Nodo2::eliminarSiguiente() {
    if (!this->pSig) return;
    Nodo2* borrar = this->pSig;
    this->pSig = borrar->pSig;
    if (this->pSig) this->pSig->pAnt = this;
    delete borrar;
}