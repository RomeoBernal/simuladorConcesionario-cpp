#include "NodoCola.h"

NodoCola::NodoCola()
{
    valor=Coche();
    siguiente=NULL;
//constructor por defecto
}
NodoCola::NodoCola (Coche v, NodoCola*sig)
{
    valor = v;
    siguiente =sig;
}
NodoCola::~NodoCola()
{
//dtor
}
