#ifndef ZONAREPARTO_H
#define ZONAREPARTO_H
#include "PilaC.h"
#include "Cola.h"
#include "Random.h"
#include <iostream>
#include <stdlib.h>

using namespace std;

class ZonaReparto
{
        friend class Gestor;

    public:
        ZonaReparto();
        ZonaReparto(string);
        virtual ~ZonaReparto();

        void setCapCam(int);                    //Establece la capacidad de los camiones
        int getCapCamp();                       //Devuelve la capacidad de los camiones

        void vaciarCamiones();                  //Vacia el camion que este lleno

        void cargarCamiones(Coche);

        void setNomZona(string);
        string getNomZona();

        void mostrarRegistro();

        Pila camion1;
        Pila camion2;

    protected:

    private:

        int capacidadCam = 0;
        int turnoCam = 0;
        string NomZona;


        Cola registro;
        char zona;

};

#endif // ZONAREPARTO_H
