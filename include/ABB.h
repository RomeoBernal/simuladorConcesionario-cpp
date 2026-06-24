#ifndef ABB_H
#define ABB_H
#include <iostream>
#include <stdlib.h>
#include "NodoABB.h"
#include "Concesionario.h"
#include "ListaCoches.h"

using namespace std;

class ABB{
    friend class Gestor;
public:
ABB();
ABB(NodoABB *r);
ABB(Concesionario nom, NodoABB *hIz=NULL, NodoABB *hDer=NULL);
~ABB();

void verInOrden();
void buscarConcesionario(int);                      //Busca concesionario a partir de su número
void buscarCoche(string);                           //Busca coche a partir de numero de bastidor
void insertar(Concesionario nom);                   //Inserta concesionario en ABB
void eliminarCoches(string);                        //Borra todos los coches del ABB a partir de un modelo
void eliminarNodo(NodoABB *arb,int);                //Elimina un nodo a partir de número de concesionario

private:
NodoABB *raiz;
void verInOrden(NodoABB *arb);
void buscarConcesionario(NodoABB *arb,int);
void buscarCoche(NodoABB *nodo,string);
void insertar(Concesionario nom, NodoABB *nodo);
void eliminarCoches(string, NodoABB *arb);
};

#endif // ABB_H
