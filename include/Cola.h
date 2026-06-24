#ifndef COLA_H
#define COLA_H
#include "NodoCola.h"
#include "Coche.h"

class Cola
{
private:
    NodoCola* primero;
    NodoCola* ultimo;

public:
    int longitud;
    Cola();
    ~Cola();
    void encolar(Coche v);
    Coche inicio();
    Coche fin();
    int get_longitud();
    Coche desencolar();
    void VerCima();
    bool es_vacia();
    void mostrarCola();
};

#endif // COLA_H


