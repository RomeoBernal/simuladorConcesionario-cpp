#include "NodoListaCoches.h"


NodoListaCoches::NodoListaCoches(Coche e, NodoListaCoches *sig)
	{
            coche = e;
            siguiente = sig;

    }
NodoListaCoches::~NodoListaCoches()
{
    //dtor
}
