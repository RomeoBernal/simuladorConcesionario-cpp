#include "Pedido.h"

Pedido::Pedido()
{
    //ctor
}

Pedido::~Pedido()
{
    //dtor
}

void Pedido::setModelo(string mod){
    mod_automovil = mod;
}

string Pedido::getModelo(){
 return mod_automovil;
}

void Pedido::setColor(string col){
    color = col;
}
string Pedido::getColor(){
 return color;
}

void Pedido::setConcesionario(int conc){
    concesionario = conc;
}

int Pedido::getConcesionario(){
 return concesionario;
}

void Pedido::setZona(string zon){
    zona = zon;
}

string Pedido::getZona(){
 return zona;
}

void Pedido::setPrioridad(string prio){
    prioritario = prio;
}

string Pedido::getPrioridad(){
 return prioritario;
}

void Pedido::devolverPedido(){
cout<<"Pedido con: "<<endl;
cout<<"Modelo automovil: " << getModelo() <<endl;
cout<<"Color: "<< getColor() << endl;
cout<<"Concesionario: " <<  getConcesionario()<< endl;
cout<<"Zona: " << getZona() << endl;
cout<<"Prioridad: " << getPrioridad() << endl;
}
