#include "NodoABB.h"

NodoABB::NodoABB(Concesionario nom, NodoABB *izq, NodoABB *der)  //e
{
//ctor
nombre=nom;
hi=izq;
hd=der;
}

NodoABB::~NodoABB()
{

}

