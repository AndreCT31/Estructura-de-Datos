#include "Lista.h"
using namespace std;

// construyo centinelas y los enlazo
Lista::Lista() : Inicio(), Final() {
    Inicio.pSig = &Final;
    Inicio.pAnt = nullptr;
    Final.pAnt  = &Inicio;
    Final.pSig  = nullptr;
}

// limpio toda la lista
Lista::~Lista() {
    while (Inicio.pSig != &Final) Inicio.eliminarSiguiente();
    Final.pAnt = &Inicio;
}

// inserto al inicio
void Lista::InsertarInicio(Persona* p) { Inicio.insertarAdelante(p); }

// inserto al final
void Lista::InsertarFinal(Persona* p)  { Final.pAnt->insertarAdelante(p); }

// elimino primero
void Lista::EliminarInicio() { if (!IsEmpty()) Inicio.eliminarSiguiente(); }

// elimino ultimo
void Lista::EliminarFinal () { if (!IsEmpty()) Final.pAnt->pAnt->eliminarSiguiente(); }

// cuantos hay
int Lista::size() {
    int i=0; Nodo* t = Inicio.pSig;
    while (t != &Final) { i++; t = t->pSig; }
    return i;
}

// imprimo cada persona
void Lista::Imprimir() {
    Nodo* t = Inicio.pSig;
    while (t != &Final) {
        t->Ppersona->toString(); 
        t = t->pSig;
    }
}

// vacia o no
bool Lista::IsEmpty() { return Inicio.pSig == &Final; }