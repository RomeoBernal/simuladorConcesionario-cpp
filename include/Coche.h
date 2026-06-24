#ifndef COCHE_H
#define COCHE_H
#include <iostream>
#include <stdlib.h>

using namespace std;


class Coche
{

    private:
        string n_bastidor;      //5 letras y 3 dígitos
        string modelo;          //6 modelos
        string color;           //6 colores
        int concesionario = 0;

    public:
        Coche();                             //Constructor base
        ~Coche();                            //Destructor
        Coche(string, string, string, int);  //Constructor con atributos
        void devolverCoche();                //Muestra atributos del coche por pantalla


        //set
        void setBastidor(string);
        void setModelo(string);
        void setColor(string);
        void setConcesionario(int);

        //get
        string getBastidor();
        string getModelo();
        string getColor();
        int getConcesionario();

};

#endif // COCHE_H
