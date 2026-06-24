#ifndef NODOABB_H
#define NODOABB_H
#include <iostream>
#include <stdlib.h>
#include "Concesionario.h"
#include "ListaCoches.h"

using namespace std;

class NodoABB{

friend class ABB;

public:

NodoABB(Concesionario nom, NodoABB *izq=NULL, NodoABB *der=NULL); //e
~NodoABB();

private:

Concesionario nombre;    //e
NodoABB *hi, *hd;

};


#endif // NODOABB_H
