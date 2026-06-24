#include "Lista.h"
#include "NodoLista.h"
using namespace std;
#include <iostream>

Lista::Lista()
{
    primero = NULL;
    ultimo = NULL;
    longitud = 0;
    lonPrio = 0;
}

Lista::~Lista()
{

}

int Lista::get_longitud()
{
	return longitud;
}

int Lista::get_lonPrio(){
return lonPrio;
}

void Lista::insertar_izquierda(Pedido pedido)
{
	NodoLista *nuevo_nodo = new NodoLista(pedido);

	if(es_vacia())
	{
		primero = nuevo_nodo;
		ultimo = nuevo_nodo;
		longitud++;
		lonPrio++;
	}
	else
	{
		nuevo_nodo->siguiente = primero;
		primero = nuevo_nodo;
		longitud++;
		lonPrio++;
	}
}

void Lista::insertar_derecha(Pedido pedido)
{
	NodoLista *nuevo_nodo = new NodoLista(pedido);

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

void Lista::insertar_enPosicion(int posicion, Pedido pedido)
{
	if((posicion >=1) && (posicion <= (longitud + 1)))
	{
		if(posicion == 1)
		{
			insertar_izquierda(pedido);
		}
		else if(posicion == (longitud + 1))
		{
			insertar_derecha(pedido);
		}
		else
		{
			NodoLista *aux = primero;
			NodoLista *nuevo_nodo = new NodoLista(pedido);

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

Pedido Lista::ver_primero()
{
	if(!es_vacia())
	{
		return primero->pedido;
	}
}

Pedido Lista::ver_ultimo()
{
	if(!es_vacia())
	{
		return ultimo->pedido;
	}
}

Pedido Lista::ver_posicion(int posicion)
{
	if(!es_vacia())
	{
		NodoLista *aux = primero;

		for(int i = 1; i < posicion; i++)
		{
			aux = aux->siguiente;
		}

		return aux->pedido;
	}
}

bool Lista::es_vacia()
{
	return ((primero == NULL) && (ultimo == NULL));
}

void Lista::borrar_izquierda()
{
	if(!es_vacia())
	{
		NodoLista *aux = primero;

		if(longitud == 1)
		{
        	primero = NULL;
			ultimo = NULL;
			delete aux;
			longitud--;
			lonPrio--;
		}
		else
		{
			primero = primero->siguiente;
			aux->siguiente = NULL;
			delete aux;
			longitud--;
			lonPrio--;
		}


	}
}


void Lista::borrar_posicion(int posicion)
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
			NodoLista *aux = primero;

			for(int i = 1; i <posicion-1; i++)
			{
				aux = aux->siguiente;
			}
			NodoLista *borrar=aux->siguiente;
			if (borrar->siguiente==NULL) {ultimo=aux;}

			aux->siguiente = borrar->siguiente;

			borrar->siguiente = NULL;

			delete borrar;
		}

	}
}

void Lista::vaciar_lista()
{
	if(!es_vacia())
	{
		borrar_izquierda();
		return vaciar_lista();
	}
}




void Lista::mostrar() {
   NodoLista *aux;

   aux = primero;
   if (es_vacia()) {cout<<"Lista vacia"<<endl;}
   else {
   while(aux) {
      aux-> pedido.devolverPedido();    ///////////////////////////////////////////////////////////cambiado
      aux = aux->siguiente;
      cout<<endl;
        }
   cout << endl;
    }
}

