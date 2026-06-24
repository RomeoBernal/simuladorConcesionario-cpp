#include "NodoLista.h"


NodoLista::NodoLista(Pedido e, NodoLista *sig)
	{
            pedido = e;
            siguiente = sig;

    }
NodoLista::~NodoLista()
{
    //dtor
}
