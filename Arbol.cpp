#include "Arbol.h"
#include <iostream>

// empieza en null
Arbol::Arbol() { raiz = nullptr; }

// limpio todo
Arbol::~Arbol() { destruirRec(raiz); }

// insertar publico
void Arbol::Insertar(float x) { insertarRec(raiz, x); }

// mayor a la izq menor a la der
void Arbol::insertarRec(NodoArbol*& r, float x)
{
    if (!r) r = new NodoArbol(x);
    else if (x >= r->dato) insertarRec(r->izq, x);   // mayor va izq
    else insertarRec(r->der, x);                    // menor va der
}

// recorridos
void Arbol::InOrden()  { inOrdenRec(raiz); }
void Arbol::PreOrden() { preOrdenRec(raiz); }
void Arbol::PostOrden(){ postOrdenRec(raiz); }

// inorden con mi regla sale de mayor a menor
void Arbol::inOrdenRec(NodoArbol* r)
{
    if (!r) return;
    inOrdenRec(r->izq);
    std::cout << r->dato << ", ";
    inOrdenRec(r->der);
}

// preorden
void Arbol::preOrdenRec(NodoArbol* r)
{
    if (!r) return;
    std::cout << r->dato << ", ";
    preOrdenRec(r->izq);
    preOrdenRec(r->der);
}

// postorden
void Arbol::postOrdenRec(NodoArbol* r)
{
    if (!r) return;
    postOrdenRec(r->izq);
    postOrdenRec(r->der);
    std::cout << r->dato << ", ";
}

// buscar 
void Arbol::Buscar(float x) { buscarRec(raiz, x); }

// busqueda con la misma regla
void Arbol::buscarRec(NodoArbol* r, float x)
{
    if (!r) return;
    if (r->dato == x) { std::cout << "Encontrado: " << x << "\n"; return; }
    if (x > r->dato) buscarRec(r->izq, x); else buscarRec(r->der, x);
}

// eliminar publico
void Arbol::Eliminar(float x) { eliminarRec(raiz, x); }

// bajo segun comparo y cuando cae igual lo borro
void Arbol::eliminarRec(NodoArbol*& r, float x)
{
    if (!r) return;
    if (x > r->dato) eliminarRec(r->izq, x);
    else if (x < r->dato) eliminarRec(r->der, x);
    else eliminarNodo(r);
}

// casos de borrar
void Arbol::eliminarNodo(NodoArbol*& r)
{
    if (!r) return;
    if (!r->izq && !r->der) { delete r; r = nullptr; }           // sin hijos
    else if (!r->izq)       { NodoArbol* t = r; r = r->der; delete t; } // solo der
    else if (!r->der)       { NodoArbol* t = r; r = r->izq; delete t; } // solo izq
    else {
        // tomo el mas chico del subarbol izq 
        NodoArbol* s = r->izq;
        while (s->der) s = s->der;
        r->dato = s->dato;
        eliminarRec(r->izq, s->dato);
    }
}

// contar
int Arbol::ContarNodos() { return contarRec(raiz); }

int Arbol::contarRec(NodoArbol* r)
{
    if (!r) return 0;
    return 1 + contarRec(r->izq) + contarRec(r->der);
}

// destruir todo postorden
void Arbol::destruirRec(NodoArbol* r)
{
    if (!r) return;
    destruirRec(r->izq);
    destruirRec(r->der);
    delete r;
}