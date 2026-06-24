#ifndef LISTA_H
#define LISTA_H
#include "NodoLista.h"
#include "Pedido.h"

class Lista
{
    friend class Pedido;
private:
    NodoLista * primero;
	NodoLista * ultimo;
	int longitud;
	int lonPrio;
public:
    Lista();
    ~Lista();
    int get_longitud();
    int get_lonPrio();
	void insertar_derecha(Pedido);
	void insertar_izquierda(Pedido);
	void insertar_enPosicion(int, Pedido);
	bool es_vacia();
	Pedido ver_primero();
	Pedido ver_ultimo();
	Pedido ver_posicion(int);
	void borrar_izquierda();
	void borrar_posicion(int);
	void vaciar_lista();
    void mostrar();

};

#endif // LISTA_H

