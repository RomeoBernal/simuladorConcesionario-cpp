#ifndef NODOPILA_H_INCLUDED
#define NODOPILA_H_INCLUDED
#include "Coche.h"

class NodoPila
{
    friend class Pila;

private:
    Coche valor;
    NodoPila* siguiente;
public:
    NodoPila();
    NodoPila(Coche v, NodoPila *sig = NULL);
    ~NodoPila();
};
typedef NodoPila* pnodo;


#endif // NODOPILA_H_INCLUDED
