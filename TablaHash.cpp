#include "TablaHash.h"
using namespace std;

// hash por edad
int TablaHash::fnHash(int edad) const {
    if (edad < 0) edad = -edad;
    return size ? (edad % size) : 0;
}

// creo buckets
TablaHash::TablaHash(int n) : size(n), buckets(n) {}

// inserto al final del bucket
void TablaHash::insertar(const Alumno& a) {
    buckets[fnHash(a.getEdad())].push_back(a);
}

// imprimo bucket por bucket como el compa
void TablaHash::imprimir() {
    cout << "Tabla Hash:\n";
    for (int i = 0; i < size; ++i) {
        cout << "Bucket " << i << ": ";
        for (const auto& al : buckets[i]) cout << al.getEdad() << ", ";
        cout << "\n";
    }
}

// primer match 
bool TablaHash::buscar(int edad, Alumno& out) {
    auto& L = buckets[fnHash(edad)];
    for (const auto& al : L) {
        if (al.getEdad() == edad) { out = al; return true; }
    }
    return false;
}

// todos los matches
void TablaHash::buscarTodos(int edad) {
    auto& L = buckets[fnHash(edad)];
    for (const auto& al : L) if (al.getEdad() == edad) cout << "Encontrado: " << al.getEdad() << "\n";
}

// métrica que aoenas ando calando
int TablaHash::calificacion() {
    int s = 0;
    for (auto& L : buckets) {
        int k = (int)L.size();
        s += k * k;
    }
    return s;
}