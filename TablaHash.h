#pragma once
#include <vector>
#include <list>
#include <iostream>
#include "Alumno.h"

class TablaHash {
private:
    int size;
    std::vector<std::list<Alumno>> buckets;

    int fnHash(int edad) const;

public:
    explicit TablaHash(int n);

    void insertar(const Alumno& a);      // mete al bucket
    void imprimir();                      // Bucket i: 20, 20,
    bool buscar(int edad, Alumno& out);   // regresa el primero 
    void buscarTodos(int edad);           // imprime todos los de esa edad
    int  calificacion();                  // suma de cuadrados , esto apenas lo testie
};