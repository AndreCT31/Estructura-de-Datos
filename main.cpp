#include <iostream>
#include "Lista.h"
#include "ListaInvertida.h"
#include "Arbol.h"
#include "TablaHash.h"
#include "Alumno.h"
#include "Persona.h"

using namespace std;

// lista normal
static void verLista() {
    Lista l;
    Persona* a1 = new Alumno("Juan", 20, "22110204", "IDS", 2, "Tlaquepaque");
    Persona* a2 = new Alumno("Ana", 21, "22149809", "IC", 3, "Guadalajara");
    Persona* a3 = new Alumno("Luis", 22, "23657809", "IM", 1, "Tonala");

    l.InsertarInicio(a1);
    l.InsertarFinal(a2);
    l.InsertarFinal(a3);

    cout << "\n--- Lista ---\n";
    l.Imprimir();
}

// invertidad agregando a al maria
static void verListaInvertida() {
    ListaInvertida li;
    Persona* a1 = new Alumno("Juan", 20, "22110204", "IDS", 2, "Tlaquepaque");
    Persona* a2 = new Alumno("Ana", 21, "22149809", "IC", 3, "Guadalajara");
    Persona* a3 = new Alumno("Luis", 22, "23657809", "IM", 1, "Tonala");
    Persona* a4 = new Alumno("Maria", 19, "20212345", "IDS", 1, "Tlajomulco");

    li.Insertar(a1);
    li.Insertar(a2);
    li.Insertar(a3);
    li.Insertar(a4);

    cout << "\n Lista invertida por localidad \n";
    li.Imprimir();
}

// arbol bst
static void verArbol() {
    Arbol ar;
    ar.Insertar(17);
    ar.Insertar(10);
    ar.Insertar(7);
    ar.Insertar(21);
    ar.Insertar(19);
    ar.Insertar(23);

    cout << "\n Árbol de buqueda binaria \n";
    cout << "InOrden: ";  ar.InOrden();
    cout << "\nPreOrden: "; ar.PreOrden();
    cout << "\nPostOrden: "; ar.PostOrden();
    cout << "\n";
}

static void verHash() {
    TablaHash th(7);

    // solo tomo en cuenta la edad pa los buckets
    th.insertar(Alumno("a",18,"r1","c",1,"x"));
    th.insertar(Alumno("b",18,"r2","c",1,"x"));
    th.insertar(Alumno("c",19,"r3","c",1,"x"));
    th.insertar(Alumno("d",19,"r4","c",1,"x"));
    th.insertar(Alumno("e",20,"r5","c",1,"x"));
    th.insertar(Alumno("f",20,"r6","c",1,"x"));
    th.insertar(Alumno("g",21,"r7","c",1,"x"));
    th.insertar(Alumno("h",22,"r8","c",1,"x"));
    th.insertar(Alumno("i",23,"r9","c",1,"x"));
    th.insertar(Alumno("j",24,"r0","c",1,"x"));

    th.imprimir();
    cout << "\nCalificacion de la tabla hash: " << th.calificacion() << "\n";

    cout << "\nBuscando alumnos con edad 20:\n";
    th.buscarTodos(20); // esto debe de imprimir dos veces 20 sino me pelo
}

int main() {
    int op = -1;
    do {
        cout << "\n=== MENU ===\n"
             << "1) Lista\n2) Lista invertida\n3) Árbol\n4) Hash\n0) Salir\n> ";
        cin >> op;
        switch(op) {
            case 1: verLista(); break;
            case 2: verListaInvertida(); break;
            case 3: verArbol(); break;
            case 4: verHash(); break;
            case 0: cout << "Bye\n"; break;
            default: cout << "Opción inválida\n"; break;
        }
    } while(op != 0);
    return 0;
}