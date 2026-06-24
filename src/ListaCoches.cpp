#include "ListaCoches.h"
#include "NodoListaCoches.h"
using namespace std;
#include <iostream>

ListaCoches::ListaCoches()
{
    primero = NULL;
    ultimo = NULL;
    longitud = 0;
}

ListaCoches::~ListaCoches()
{

}

int ListaCoches::get_longitud()
{
	return longitud;
}

void ListaCoches::insertar_izquierda(Coche coche)
{
	NodoListaCoches *nuevo_nodo = new NodoListaCoches(coche);

	if(es_vacia())
	{
		primero = nuevo_nodo;
		ultimo = nuevo_nodo;
		longitud++;
	}
	else
	{
		nuevo_nodo->siguiente = primero;
		primero = nuevo_nodo;
		longitud++;
	}
}

void ListaCoches::insertar_derecha(Coche coche)
{
	NodoListaCoches *nuevo_nodo = new NodoListaCoches(coche);

	if(es_vacia())
	{
		primero = nuevo_nodo;
		ultimo = nuevo_nodo;
		longitud++;
	}
	else
	{
		ultimo->siguiente = nuevo_nodo;
		ultimo = nuevo_nodo;
		longitud++;
	}
}

void ListaCoches::insertar_enPosicion(int posicion, Coche coche)
{
	if((posicion >=1) && (posicion <= (longitud + 1)))
	{
		if(posicion == 1)
		{
			insertar_izquierda(coche);
		}
		else if(posicion == (longitud + 1))
		{
			insertar_derecha(coche);
		}
		else
		{
			NodoListaCoches *aux = primero;
			NodoListaCoches *nuevo_nodo = new NodoListaCoches(coche);

			for(int i = 1; i < posicion-1; i++)
			{
				aux = aux->siguiente;
			}

			nuevo_nodo->siguiente = aux->siguiente;
			aux->siguiente = nuevo_nodo;

			longitud++;
		}
	}
}

Coche ListaCoches::ver_primero()
{
	if(!es_vacia())
	{
		return primero->coche;
	}
}

Coche ListaCoches::ver_ultimo()
{
	if(!es_vacia())
	{
		return ultimo->coche;
	}
}

Coche ListaCoches::ver_posicion(int posicion)
{
	if(!es_vacia())
	{
		NodoListaCoches *aux = primero;

		for(int i = 1; i < posicion; i++)
		{
			aux = aux->siguiente;
		}

		return aux->coche;
	}
}

bool ListaCoches::es_vacia()
{
	return ((primero == NULL) && (ultimo == NULL));
}

void ListaCoches::borrar_izquierda()
{
	if(!es_vacia())
	{
		NodoListaCoches *aux = primero;

		if(longitud == 1)
		{
        	primero = NULL;
			ultimo = NULL;
			delete aux;
			longitud--;
		}
		else
		{
			primero = primero->siguiente;
			aux->siguiente = NULL;
			delete aux;
			longitud--;
		}


	}
}


void ListaCoches::borrar_posicion(int posicion)
{
    //(posicion<1) || (posicion>longitud)
	if  (es_vacia()) {cout<<"No existe la posición"<<endl;}
	else {

		if(posicion == 1)
		{
            borrar_izquierda();
		}

		else
		{
			NodoListaCoches *aux = primero;

			for(int i = 1; i <posicion-1; i++)
			{
				aux = aux->siguiente;
			}
			NodoListaCoches *borrar=aux->siguiente;
			if (borrar->siguiente==NULL) {ultimo=aux;}

			aux->siguiente = borrar->siguiente;

			borrar->siguiente = NULL;

			delete borrar;
		}

	}
}

void ListaCoches::vaciar_lista()
{
	if(!es_vacia())
	{
		borrar_izquierda();
		return vaciar_lista();
	}
}




void ListaCoches::mostrar() {
   NodoListaCoches *aux;

   aux = primero;
   if (es_vacia()) {cout<<"Lista de coches vacia"<<endl;}
   else {
   while(aux) {
      aux->coche.devolverCoche();    ///////////////////////////////////////////////////////////cambiado
      aux = aux->siguiente;
      cout<<endl;
        }
   cout << endl;
    }
}

