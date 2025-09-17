#pragma once
#include "NodoArbol.h"

// bst q termin de entender en base a videos
class Arbol {
private:
    NodoArbol* raiz;

    void insertarRec(NodoArbol*& r, float x);
    void inOrdenRec(NodoArbol* r);
    void preOrdenRec(NodoArbol* r);
    void postOrdenRec(NodoArbol* r);
    void destruirRec(NodoArbol* r);
    void buscarRec(NodoArbol* r, float x);
    int  contarRec(NodoArbol* r);
    void eliminarRec(NodoArbol*& r, float x);
    void eliminarNodo(NodoArbol*& r);

public:
    Arbol();
    ~Arbol();

    void Insertar(float x);
    void InOrden();
    void PreOrden();
    void PostOrden();
    void Buscar(float x);
    void Eliminar(float x);
    int  ContarNodos();
};