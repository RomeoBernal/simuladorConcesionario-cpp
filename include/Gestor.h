#ifndef GESTOR_H
#define GESTOR_H
#include <iostream>
#include <stdlib.h>
#include "ZonaReparto.h"
#include "Random.h"
#include "Lista.h"
#include "Pedido.h"
#include "ABB.h"
#include "Concesionario.h"



using namespace std;

class Gestor
{
    friend class ABB;

    private:
        string zona [3] = {"A","B","C"};
        string modelos[6] = {"M1","M2","M3","M4","M5","M6"};        //Modelos fabricados
        string colores[6] = {"C1","C2","C3"};                       //Colores fabricados
        string prioridad[2] = {"Normal","Prioritario"};

        Cola cola_fabrica;

        Lista ListaPedidos;

        ZonaReparto ZonaA;
        ZonaReparto ZonaB;
        ZonaReparto ZonaC;

        ABB arbolB;

    public:
        Gestor();
        ~Gestor();

        string randomBas();                          //Genera bastidor aleatorio
        void generarCoches(int);                     //Genera coches con datos aleatorios y los mete en cola_fabrica

        void mostrarCola_fabrica();                  //Muestra cola_fabrica
        void limpiarCola_fabrica();                  //Vacia cola_fabrica

        void cargarCamionesGestor(int,int,string);   //Carga los camiones de una zona aleatoria {int Ns, int Np}
        void mostrarAlmacenes();                     //Muestra por pantalla los datos de los almacenes de las zonas

        void imprimirMenu();                         //Muestra por pantalla la interfaz del programa
        void pausa();

        bool estaEnPedido (Coche);
        string zonaDePedido (Coche);                 //borra tambien el pedido
        void generarPedido(int);
        void comprobarCola();
        void avanzarPaso(int NS, int NP);

        void verArbol();

        Coche leerCocheTeclado();
        Pedido leerPedidoTeclado();
        void almacenarPedido(Pedido);
        Concesionario cocheConces(Coche,string);
        void almacenarABB(Concesionario);
        void almacenarABBColaZona(int);

};

#endif // GESTOR_H
