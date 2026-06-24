#include "Coche.h"
#include <iostream>
#include <stdlib.h>

using namespace std;


Coche::Coche()
{
//Ctor base
}

Coche::Coche(string bas, string mod,string col,int conces)
{
n_bastidor = bas;
modelo = mod;
color = col;
concesionario = conces;
}

Coche::~Coche()
{
//Dtor
}


void Coche::setBastidor(string bas){
    n_bastidor = bas;
}

string Coche::getBastidor(){
 return n_bastidor;
}

void Coche::setModelo(string mod){
    modelo = mod;
}

string Coche::getModelo(){
 return modelo;
}

void Coche::setColor(string col){
    color = col;
}

string Coche::getColor(){
 return color;
}

void Coche::setConcesionario(int con){
concesionario = con;
}

int Coche::getConcesionario(){
return concesionario;
}

void Coche::devolverCoche(){
cout<<"Coche con: "<<endl;
cout<<"Num de bastidor: " << getBastidor() <<endl;
cout<<"Modelo: " << getModelo() << endl;
cout<<"Color: "<< getColor() << endl;
cout<<"Concesionario: " <<  getConcesionario()<< endl;
}





