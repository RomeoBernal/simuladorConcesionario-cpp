#ifndef CONCESIONARIO_H
#define CONCESIONARIO_H
#include "ListaCoches.h"
#include "Coche.h"


class Concesionario
{
    friend class ABB;

    public:
        Concesionario();
        Concesionario(int,string);
        virtual ~Concesionario();

        void setNum(int);
        int getNum();

        void setZonaCon(string);
        string getZonaCon();

        void setListaCo(ListaCoches);
        void insertarLista(Coche);
        ListaCoches getListaCo();
        void mostrarListaCo();
        bool estaEnLista(string);

        void devolverConcesionario();

    protected:

    private:
        int numero;
        string zonaCon;
        ListaCoches listaCo;

};

#endif // CONCESIONARIO_H
