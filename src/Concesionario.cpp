#include "Concesionario.h"

Concesionario::Concesionario()
{
}

Concesionario::Concesionario(int num, string zona)
{
numero = num;
zonaCon = zona;
}

Concesionario::~Concesionario()
{
    //dtor
}

void Concesionario::setNum(int num){
numero = num;
}

int Concesionario::getNum(){
return numero;
}

void Concesionario::setZonaCon(string zona){
zonaCon = zona;
}

string Concesionario::getZonaCon(){
return zonaCon;
}


void Concesionario::setListaCo(ListaCoches lista){
listaCo = lista;
}

void Concesionario::insertarLista(Coche co){
listaCo.insertar_izquierda(co);
}


void Concesionario::mostrarListaCo(){
listaCo.mostrar();
}

bool Concesionario::estaEnLista(string bas){
int d = listaCo.get_longitud();
ListaCoches laux;
for(int c = 1; c <= d ; c++){
    if(listaCo.ver_primero().getBastidor() == bas){
        return true;
        }
    else{
        laux.insertar_izquierda(listaCo.ver_primero());
        listaCo.borrar_izquierda();
        }
    }
     while(!laux.es_vacia()){
        listaCo.insertar_izquierda(laux.ver_primero());
        laux.borrar_izquierda();
     }
    return false;
}



void Concesionario::devolverConcesionario(){
cout<<"======================Concesionario================== "<<endl;
cout<<"Numero: " << getNum() <<endl;
cout<<"Zona: " << getZonaCon() << endl;
cout<<"==Lista de coches: " << endl;
cout<<" "<<endl;
mostrarListaCo();
}
