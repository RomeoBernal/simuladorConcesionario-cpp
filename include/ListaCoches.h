#ifndef LISTACOCHES_H
#define LISTACOCHES_H
#include "NodoListaCoches.h"
#include "Coche.h"

class ListaCoches
{
    friend class Coche;

private:
    NodoListaCoches * primero;
	NodoListaCoches * ultimo;
	int longitud;

public:
    ListaCoches();
    ~ListaCoches();
    int get_longitud();
	void insertar_derecha(Coche);
	void insertar_izquierda(Coche);
	void insertar_enPosicion(int, Coche);
	bool es_vacia();
	Coche ver_primero();
	Coche ver_ultimo();
	Coche ver_posicion(int);
	void borrar_izquierda();
	void borrar_posicion(int);
	void vaciar_lista();
    void mostrar();

};

#endif // LISTA_H

