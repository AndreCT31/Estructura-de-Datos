#pragma once

// nodo simple del arbol
class NodoArbol {
public:
    float dato;
    NodoArbol* izq;
    NodoArbol* der;

    explicit NodoArbol(float x);
};