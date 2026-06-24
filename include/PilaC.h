#ifndef PILA_H_INCLUDED
#define PILA_H_INCLUDED
#include "NodoPilaC.h"
#include "Coche.h"

class Pila
{
private:
    pnodo cima;
    int tamanno ;

public:
    Pila();
    virtual~Pila();
    bool esVacia();
    void apilar(Coche v);
    void desapilar();
    Coche devolver();

    void mostrarDatos();
    int contar();
    Coche fondo();
    void quitar(int n);
protected:
};


#endif // PILA_H_INCLUDED
