#include "ListaInvertida.h"
#include <iostream>
using namespace std;

// centinelas
ListaInvertida::ListaInvertida() {
    Inicio.pSig = &Final;
    Inicio.pAnt = nullptr;
    Final.pAnt  = &Inicio;
    Final.pSig  = nullptr;
}

// limpio grupos
ListaInvertida::~ListaInvertida() {
    while (Inicio.pSig != &Final) Inicio.eliminarSiguiente();
    Final.pAnt = &Inicio;
}

// sin grupos?
bool ListaInvertida::Vacia() { return (Inicio.pSig == &Final); }

// inserto por localidad
void ListaInvertida::Insertar(Persona* p) {
    string categoria = p->getLocalidad();

    // si no hay nada hago el primero
    if (Vacia()) {
        Inicio.insertarAdelante();
        Inicio.pSig->datoInvertido = categoria;
        Inicio.pSig->lstElements.InsertarFinal(p);
        return;
    }

    // busco si ya existe el grupo
    Nodo2* t = Inicio.pSig;
    while (t != &Final) {
        if (t->datoInvertido == categoria) {
            t->lstElements.InsertarFinal(p);
            return;
        }
        t = t->pSig;
    }

    // si no existe lo creo al final
    Nodo2* antes = Final.pAnt;             // me guardo el ultimo real
    antes->insertarAdelante();             // creo el nuevo despues
    Nodo2* nuevo = antes->pSig;            // apunto al recien creado
    nuevo->datoInvertido = categoria;      // seteo la clave
    nuevo->lstElements.InsertarFinal(p);   // meto la persona ahi
}

// borra grupo completo
void ListaInvertida::Eliminar(const std::string& categoria) {
    Nodo2* t = Inicio.pSig;
    while (t != &Final) {
        if (t->datoInvertido == categoria) {
            t->pAnt->eliminarSiguiente();
            return;
        }
        t = t->pSig;
    }
}

// imprime todo
void ListaInvertida::Imprimir() {
    Nodo2* t = Inicio.pSig;
    while (t != &Final) {
        cout << "\nCategoria: " << t->datoInvertido << "\n";
        t->lstElements.Imprimir();
        t = t->pSig;
    }
}

// imprime un grupo
void ListaInvertida::Imprimir(const std::string& categoria) {
    Nodo2* t = Inicio.pSig;
    while (t != &Final) {
        if (t->datoInvertido == categoria) {
            t->lstElements.Imprimir();
            return;
        }
        t = t->pSig;
    }
}