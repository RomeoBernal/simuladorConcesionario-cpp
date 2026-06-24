#ifndef PEDIDO_H
#define PEDIDO_H

#include <iostream>
#include <stdlib.h>
#include "ZonaReparto.h"


using namespace std;

class Pedido
{
    friend class Lista;

    public:
        Pedido();
        virtual ~Pedido();


        string modelos[6] = {"Audi A3","Audi A4","Audi A6","Audi Q3","Audi Q5","Audi TT"};  //Modelos fabricados
        string colores[6] = {"Negro","Blanco","Azul","Amarillo","Verde","Gris"};            //Colores fabricados

        void devolverPedido();


        string mod_automovil;
        string color;
        int concesionario;
        string zona;
        string prioritario;

        void setZona(string);
        void setModelo(string);
        void setColor(string);
        void setConcesionario(int);
        void setPrioridad(string);

        //get
        string getPrioridad();
        string getModelo();
        string getColor();
        int getConcesionario();
        string getZona();

        protected:

        private:

};

#endif // PEDIDO_H
