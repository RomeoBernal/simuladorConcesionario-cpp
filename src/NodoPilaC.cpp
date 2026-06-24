#include "NodoPilaC.h"

NodoPila::NodoPila()
{
    valor = Coche();
    siguiente = NULL;
    //ctor
}
NodoPila::NodoPila(Coche v, NodoPila* sig)
{
    valor = v;
    ;
    siguiente = sig;
}
NodoPila::~NodoPila()
{
    //dtor
}
