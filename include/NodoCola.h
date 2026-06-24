#ifndef NODOCOLA_H_INCLUDED
#define NODOCOLA_H_INCLUDED
#include "Coche.h"
#include <iostream>

class NodoCola
{
    friend class Cola;

private:
    NodoCola*siguiente;
    Coche valor;
public:
    NodoCola();
    NodoCola(Coche v, NodoCola*sig = NULL);
    ~NodoCola();
};
#endif // NODOCOLA_H_INCLUDED
