#include "Cola.h"
#include <iostream>

using namespace std;

Cola::Cola(){
    primero = NULL;
    ultimo = NULL;
    longitud = 0;
}
Cola::~Cola() {
while(!es_vacia()){
    desencolar();
    }
}

void Cola::encolar(Coche v){
    NodoCola*nuevo_nodo = new NodoCola (v);
    if(es_vacia())
    {
        primero = nuevo_nodo;
        ultimo = nuevo_nodo;
    }
    else
    {
        ultimo ->siguiente = nuevo_nodo;
        ultimo = nuevo_nodo;
    }
    longitud++;
}

Coche Cola::desencolar(){
    if (!es_vacia())
    {
        Coche v = primero-> valor;
        NodoCola*aux = primero;

        if((primero==ultimo) && (primero->siguiente == NULL))
        {
            primero = NULL;
            ultimo = NULL;
            aux->siguiente = NULL;
            delete(aux);
        }
        else
        {
            primero = primero->siguiente;
            aux->siguiente =NULL;
            delete(aux);
        }
        longitud--;
        return v;
    }
}

Coche Cola::inicio(){
    if (!es_vacia())
    {
        return primero->valor;
    }
}

Coche Cola::fin(){
    if (!es_vacia())
    {
        return ultimo-> valor;
    }
}

int Cola::get_longitud(){
    return longitud;
}


bool Cola:: es_vacia()
{
    return ((primero == NULL) && (ultimo ==NULL));
}


void Cola::VerCima(){
    NodoCola *aux = primero;
    if (es_vacia())
    {
        cout<<"Esta vacia"<<endl;
    }
    else

    {
        for(int i=0; i<longitud; i++)
        {
            aux->valor.devolverCoche();
            aux=aux->siguiente;
        }

    }
}



void Cola::mostrarCola(){
    NodoCola *aux = primero;
    if (es_vacia())
    {
        cout<<"Cola vacia "<<endl;
    }
    else
    {

        cout<<"Longitud de la cola = "+ to_string(get_longitud()) + "\n";
        for(int i=0; i<longitud; i++)
        {
            cout<<"\n";
            cout<<"=======";
            cout<<"Coche numero: "<<i+1<<endl;
            aux->valor.devolverCoche();

            aux=aux->siguiente;
        }
    }
}
