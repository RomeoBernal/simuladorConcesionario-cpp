#ifndef NODOLISTACOCHES_H
#define NODOLISTACOCHES_H
#include <iostream>
#include "Coche.h"

using namespace std;

class NodoListaCoches
{
 friend class ListaCoches;
private:
	NodoListaCoches *siguiente;
	Coche coche;
public:
	NodoListaCoches(Coche e, NodoListaCoches *sig = NULL);
	~NodoListaCoches();


};

#endif // NODOLISTA_H

