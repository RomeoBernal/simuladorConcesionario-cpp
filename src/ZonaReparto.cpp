#include "ZonaReparto.h"

using namespace std;

ZonaReparto::ZonaReparto()
{
    //ctor
}

ZonaReparto::ZonaReparto(string nom)
{
NomZona = nom;
}

ZonaReparto::~ZonaReparto()
{
    //dtor
}

void ZonaReparto::setCapCam(int Np){
capacidadCam = Np;
}

int ZonaReparto::getCapCamp(){
return capacidadCam;
}

void ZonaReparto::setNomZona(string nomb){
NomZona = nomb;
}

string ZonaReparto::getNomZona(){
return NomZona;
}

void ZonaReparto::mostrarRegistro(){
registro.mostrarCola();
}

void ZonaReparto::vaciarCamiones(){

int Nc = Random::randomNum(4,10);
int concRand = Random::randomNum(1,30);
int s = 0;

if(turnoCam == 0){
    while(!camion1.esVacia()){
        Coche desc;
        desc = camion1.devolver();
        desc.setConcesionario(((concRand-Nc)%30)+1);
        registro.encolar(desc);
        camion1.desapilar();
        concRand++;
        cout<<"Coche descargado "<<endl;
        }
    }
else if(turnoCam == 1){
    while(!camion2.esVacia()){
        Coche desc;
        desc = camion2.devolver();
        desc.setConcesionario(((concRand-Nc)%30)+1);
        registro.encolar(desc);
        camion2.desapilar();
        concRand++;
        cout<<"Coche descargado "<<endl;
        }
    }
}

void ZonaReparto::cargarCamiones(Coche cocheT){
if(turnoCam == 0){
    if(camion1.contar() != capacidadCam){
        camion1.apilar(cocheT);
        cout<<"Coche cargado "<<endl;
        }
    else{
        vaciarCamiones();
        turnoCam = 1;
        }
    }

    else if(turnoCam == 1){
    if(camion2.contar() != capacidadCam){
        camion2.apilar(cocheT);
        cout<<"Coche cargado "<<endl;

        }
    else{
        vaciarCamiones();
        turnoCam = 0;
        }
    }

}


