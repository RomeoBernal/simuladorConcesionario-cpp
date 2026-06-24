#include "PilaC.h"

using namespace std;

Pila::Pila(){
    cima = NULL;
}


Pila::~Pila(){
    while (cima) desapilar();
}

bool Pila::esVacia(){
    return cima == NULL;
}


void Pila::apilar(Coche v){
    pnodo nuevo = new NodoPila(v, cima);
    cima = nuevo;
}


void Pila::desapilar(){
    pnodo nodo;
    if (cima)
    {
        nodo = cima;
        cima = nodo->siguiente;
        delete nodo;
    }
}


int Pila::contar(){
    Pila p_aux;
    Coche e;
    int contador=0;
    while (esVacia()==false)
    {
        e = Pila::cima->valor;
        p_aux.apilar(e);
        desapilar();
        contador+=1;
    }
    while (!p_aux.esVacia())
    {
        Pila::apilar(p_aux.cima->valor);
        p_aux.desapilar();
    }
    p_aux.~Pila();
    return contador;
}


Coche Pila::devolver(){
if(!esVacia()){
    return cima->valor;
    }
}


Coche Pila::fondo()
{

    Pila p_aux;
    Coche e;
    while (!Pila::esVacia())
    {
        e = Pila::cima->valor;
        p_aux.apilar(e);
        Pila::desapilar();
    }
    while (!p_aux.esVacia())
    {
        Pila::apilar(p_aux.cima->valor);
        p_aux.desapilar();
    }
    p_aux.~Pila();
    return e;
}



void Pila::quitar(int n){
    while(n > 0)
    {
        Pila::desapilar();
        n = n-1;
    }
}


void Pila::mostrarDatos(){
    if(esVacia()){
        cout << "Pila vacia"<<endl;
    }
    else{
        NodoPila *aux = cima;
        while (!esVacia())
        {
            aux->valor.devolverCoche();
            aux = aux->siguiente;
            desapilar();
        }
    }
}
