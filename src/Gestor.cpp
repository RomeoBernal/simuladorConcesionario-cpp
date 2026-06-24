#include "Gestor.h"
#include "Random.h"
#include <time.h>
#include <iostream>
#include <stdlib.h>
#include <bits/stdc++.h>
#include "ABB.h"

using namespace std;


Gestor::Gestor()
{
    //ctor
}

Gestor::~Gestor()
{
    //dtor
}

string Gestor::randomBas(){
char strrnd[100];

for(int i=0; i <= 4; i++)
    strrnd[i] = 65 + rand() % (90 - 65);
string s = strrnd;

return s.append(to_string(rand() % 999));
}



void Gestor::generarCoches(int Nv){                      /*Parte 1 y 2 del menú*/
int c;
int ran = Random::randomNum(1,6);

for(c = 1; c <= Nv ; c++){
        Coche coche;

        coche.setBastidor(randomBas());
        coche.setModelo(modelos[(ran+c)%6]);
        coche.setColor(colores[(ran+c)%3]);

        cola_fabrica.encolar(coche);
    }
}


void Gestor::mostrarCola_fabrica(){                     /*Parte 3 del menú*/
cola_fabrica.mostrarCola();
}


void Gestor::limpiarCola_fabrica(){                     /*Parte 4 del menú*/
if(cola_fabrica.es_vacia()){
    cout<<"[!] Cola de la fabrica ya esta vacia "<<endl;
    }
else{
    cola_fabrica.~Cola();
    cout<<"[+] Los datos del almacen de fabrica han sido eliminados"<<endl;
    }
}

void Gestor::cargarCamionesGestor(int Ns,int Np,string zona){
//string zonaAl = Random::randomNum(1,4);

ZonaA.setCapCam(Np);
ZonaB.setCapCam(Np);
ZonaC.setCapCam(Np);

if(cola_fabrica.es_vacia()){
    cout<<"Almacen de fabrica vacio"<<endl;
}

else if(cola_fabrica.get_longitud() < Ns){
    Ns = Ns -1;
    cargarCamionesGestor(Ns,Np,zona);
}

else{

        Coche cocheTransp;
        cocheTransp = cola_fabrica.inicio();
        cola_fabrica.desencolar();

        if(zona == "A"){
            ZonaA.cargarCamiones(cocheTransp);
        }
        else if(zona == "B"){
            ZonaB.cargarCamiones(cocheTransp);
            }
        else if(zona == "C"){
            ZonaC.cargarCamiones(cocheTransp);
            }
        }
    //cout<<"Coches cargados en el camion de la zona "<<zonaAl<<endl;
    }



void Gestor::mostrarAlmacenes(){                        //Parte 7 del menú
cout<<"************************************ Zona [1]A: ************************************"<<endl;
ZonaA.mostrarRegistro();
cout<<"------------"<<endl;
cout<<"------------"<<endl;
cout<<"************************************ Zona [2]B: ************************************"<<endl;
ZonaB.mostrarRegistro();
cout<<"------------"<<endl;
cout<<"------------"<<endl;
cout<<"************************************ Zona [3]C: ************************************"<<endl;
ZonaC.mostrarRegistro();
}


void Gestor::generarPedido(int Nc){                      //Hay q cambiar algo de prioritario o nose
int c;
int ran = Random::randomNum(1,6);
int ron = Random::randomNum(1,4);
int run = Random::randomNum(1,2);
string nor = "Normal";

for(c = 1; c <= Nc*4 ; c++){
        Pedido pedido;

        pedido.setPrioridad(prioridad[(run+c)%2]);
        pedido.setModelo(modelos[(ran+c)%6]);
        pedido.setColor(colores[(ran+c)%6]);
        pedido.setZona(zona[(ron+c)%3]);
        pedido.setConcesionario((ron+c)%4);

        if (pedido.getPrioridad()==nor)ListaPedidos.insertar_enPosicion(ListaPedidos.get_lonPrio()+1,pedido);  //Inserta los normales por la izquierda de la lista a la derecha de los prioritarios
        else ListaPedidos.insertar_izquierda(pedido);
    }
}

void Gestor::comprobarCola(){
if (cola_fabrica.es_vacia()){
  Lista aux;
  Pedido p;
  while (!ListaPedidos.es_vacia()){
    p = ListaPedidos.ver_primero();
    p.setPrioridad("Prioritario");
    ListaPedidos.borrar_izquierda();
    aux.insertar_izquierda(p);
  }
    ListaPedidos = aux;
  }
}

bool Gestor::estaEnPedido(Coche c){
string mod = c.getModelo();
string col = c.getColor();
Lista aux;
Pedido p;
bool flag = 0;
  while (!ListaPedidos.es_vacia()){
    p = ListaPedidos.ver_primero();
    ListaPedidos.borrar_izquierda();
    aux.insertar_izquierda(p);
    if ((p.getColor()==col) && (p.getModelo()==mod)){      //que sea el mismo coche
        flag = 1;
        }
    }
    ListaPedidos = aux;
    return flag;
}

string Gestor::zonaDePedido(Coche c){                      //si borra el pedido
string mod = c.getModelo();
string col = c.getColor();
string dev;
Lista aux;
Pedido p;

  while (!ListaPedidos.es_vacia()){
    p = ListaPedidos.ver_primero();
    ListaPedidos.borrar_izquierda();
    aux.insertar_izquierda(p);
    if ((p.getColor()==col) && (p.getModelo()==mod)){
        dev = p.getZona();
        ListaPedidos.borrar_izquierda();
        Coche c(randomBas(),p.getModelo(),p.getColor(),p.getConcesionario());
        almacenarABB(cocheConces(c,p.getZona()));               //Almacenar los pedidos completados
        }
   }
    ListaPedidos = aux;
    return dev;
}


void Gestor::avanzarPaso(int NS, int NP){
int ron = Random::randomNum(1,3);
string z;
    if (cola_fabrica.longitud < NS) NS=cola_fabrica.longitud;         //por si NS es demasiado grande
    for (int i=0;i<NS;i++){
        if (estaEnPedido(cola_fabrica.inicio())){
            z=zonaDePedido(cola_fabrica.inicio());    //aqui se borra el pedido
        }
        else z=zona[(ron+i)%3];
        cargarCamionesGestor(NS,NP,z);                //tambien desencola cola fabrica
    }
}


void Gestor::verArbol(){
arbolB.verInOrden();
}

Pedido Gestor::leerPedidoTeclado(){
Pedido pedidoTec;
string mode;
string colo;
string zona;
int conce;
string pr;

cout << "Modelo: "<<endl;
cin >> mode;
cout << "Color "<<endl;
cin >> colo;
cout << "Zona: "<<endl;
cin >> zona;
cout << "Concesionario: "<<endl;
cin >> conce;
cout << "Prioridad [Prioritario/Normal]: "<<endl;
cin >> pr;

pedidoTec.setColor(colo);
pedidoTec.setModelo(mode);
pedidoTec.setZona(zona);
pedidoTec.setConcesionario(conce);
pedidoTec.setPrioridad(pr);

return pedidoTec;
}

void Gestor::almacenarPedido(Pedido pedido){
if(pedido.getPrioridad() == "Normal"){
    ListaPedidos.insertar_enPosicion(ListaPedidos.get_lonPrio()+1,pedido);
    }
else{
    ListaPedidos.insertar_izquierda(pedido);
    }
    cout << "Pedido almacenado"<<endl;
}

Coche Gestor::leerCocheTeclado(){
Coche cocheTec;
string mode;
string colo;
string bast;
int conce;
cout << "Modelo: "<<endl;
cin >> mode;
cout << "Color "<<endl;
cin >> colo;
cout << "Bastidor: "<<endl;
cin >> bast;
cout << "Concesionario: "<<endl;
cin >> conce;

cocheTec.setModelo(mode);
cocheTec.setColor(colo);
cocheTec.setBastidor(bast);
cocheTec.setConcesionario(conce);

return cocheTec;
}

Concesionario Gestor::cocheConces(Coche coche, string zona){
Concesionario conces;
ListaCoches listaC;
listaC.insertar_izquierda(coche);

conces.setNum(coche.getConcesionario());
conces.setZonaCon(zona);
conces.setListaCo(listaC);

return conces;
}

void Gestor::almacenarABB(Concesionario con){
arbolB.insertar(con);
cout << "Concesionario insertado en ABB "<<endl;
}



void Gestor::almacenarABBColaZona(int num){
Cola aux;
string zonaConcesionario = "Base";
if(num == 1){
    zonaConcesionario = "Zona A";
    int a = ZonaA.registro.longitud;
    for(int c = 1; c <= a ; c++){
        almacenarABB(cocheConces(ZonaA.registro.inicio(),zonaConcesionario));
        aux.encolar(ZonaA.registro.inicio());
        ZonaA.registro.desencolar();
        }
    while(!aux.es_vacia()){
        ZonaA.registro.encolar(aux.inicio());
        aux.desencolar();
        }
    }
else if(num == 2){
    zonaConcesionario = "Zona B";
    int b = ZonaB.registro.longitud;
    for(int c = 1; c <= b ; c++){
        almacenarABB(cocheConces(ZonaB.registro.inicio(),zonaConcesionario));
        aux.encolar(ZonaB.registro.inicio());
        ZonaB.registro.desencolar();
        }
    while(!aux.es_vacia()){
        ZonaB.registro.encolar(aux.inicio());
        aux.desencolar();
        }
    }

else if(num == 3){
    zonaConcesionario = "Zona C";
    int d = ZonaC.registro.longitud;
    for(int c = 1; c <= d ; c++){
        almacenarABB(cocheConces(ZonaC.registro.inicio(),zonaConcesionario));
        aux.encolar(ZonaC.registro.inicio());
        ZonaC.registro.desencolar();
        }
    while(!aux.es_vacia()){
        ZonaC.registro.encolar(aux.inicio());
        aux.desencolar();
        }
    }
else{
    cout<<"Numero fuera de rango de zonas"<< endl;
    }
}


void Gestor::pausa()
{
    cout << "Pulsa enter para volver";
    getwchar();
    getwchar();
}


void Gestor::imprimirMenu(){

bool bandera=false;
int tecla;
int opcionZona;
string modeloElim;                  //variable para la opción 17
int NV = Random::randomNum(10,30);
int NS = Random::randomNum(3,8);
int NP = Random::randomNum(7,12);
int NC = Random::randomNum(10,30);

    do{
        system("cls");
        cin.clear();
        cout << "Simulacion" << endl << endl;
        cout << "\t1. Generar aleatoriamente la cola de automoviles disponibles en la fabrica con NV automoviles" << endl;
        cout << "\t2. Generar aleatoriamente la cola de automoviles disponibles en la fabrica solicitando NV por pantalla" << endl;
        cout << "\t3. Mostrar en pantalla los datos de la cola de automoviles disponibles en la fabrica" << endl;
        cout << "\t4. Borrar la cola de automoviles disponibles en la fabrica." << endl;
        cout << "\t5. Generar aleatoriamente al menos NC*4 pedidos e insertarlos en la lista de pedidos" << endl;
        cout << "\t6. Generar un numero determinado de pedidos e insertarlos en la lista de pedidos" << endl;
        cout << "\t7. Mostrar en pantalla los datos de la lista de pedidos" << endl;
        cout << "\t8. Borrar los datos de la lista de pedidos" << endl;
        cout << "\t9. Avanzar un paso en la simulacion: salen NS automoviles de cola fabrica y llegan a una zona" << endl;
        cout << "\t10. Avanzar un paso en la simulacion: pides que salgan NS automoviles de cola fabrica y llegan a una zona" << endl;
        cout << "\t11. Avanzar un paso en la simulacion: salen todos los automoviles de cola fabrica y llegan a una zona" << endl;
        cout << "\t12. Mostrar en pantalla los datos de las naves de reparto" << endl;
        cout << "\t13. Almacenar en el arbol binario un automovil cuyos datos son leidos de teclado" << endl;
        cout << "\t14. Almacenar en el arbol binario los datos de los automoviles de una de las colas de zona." << endl;
        cout << "\t15. Almacenar en el arbol binario los datos de los automoviles de todas las colas de zona." << endl;
        cout << "\t16. Visualizar los datos de todos los automoviles entregados ordenados por numero de concesionario." << endl;
        cout << "\t17. Eliminar del arbol binario los datos de todos los automoviles de un modelo dado." << endl;
        cout << "\t18. Visualizar los automoviles entregados en un concesionario cuyo numero es leido de teclado." << endl;
        cout << "\t19. Visualizar el concesionario y zona en que se ha entregado un automovil" << endl;

        cout <<"--------------------------------------------------------------------------"<< endl;
        cout << "\t20. Salir del menu" << endl << endl;

        cout << "Escoge una opcion: ";

        cin >> tecla;

		switch(tecla)
		{
			case 1:
				system("cls");
				cout << "[+] Has elejido generar cola de automoviles."<<endl;
                generarCoches(NV);
				cout<<"Coches generados: "<< NV <<endl;
				pausa();
				break;

			case 2:
				system("cls");
				cout << "[+] Has elejido generar cola de un determinado numero de automoviles."<<endl;
				cout<<"Introduzca el numero de automoviles que desea generar: ";
				cin >> NV;
				generarCoches(NV);
				pausa();
				break;

			case 3:
				system("cls");
				cout << "[+] Has elejido ver los datos de la cola de automoviles disponibles en la fabrica."<<endl;
				mostrarCola_fabrica();
				pausa();
				break;

            case 4:
				system("cls");
				cout << "[+] Has elejido borrar la cola de automoviles disponibles en la fabrica."<<endl;
				limpiarCola_fabrica();
				pausa();
				break;

			case 5:
				system("cls");
				cout << "[+] Has elejido generar aleatoriamente  NC*4 pedidos e insertarlos en la lista de pedidos."<<endl;
                generarPedido(NC);
                cout << "Pedidos generados"<<endl;
				pausa();
				break;

           case 6:
				system("cls");
				cout << "[+] Has elejido generar un numero determinado de pedidos e insertarlos en la lista de pedidos."<<endl;
				cout<<"Introduzca el numero de pedidos que desea generar: ";
				cin >> NV;
                for(int a = 0; a < NV ;a++){
                    almacenarPedido(leerPedidoTeclado());
                }
				pausa();
				break;

			case 7:
				system("cls");
				cout << "[+] Has elejido mostrar en pantalla los datos de la lista de pedidos."<<endl;
				comprobarCola();
				ListaPedidos.mostrar();
				pausa();
				break;

			case 8:
				system("cls");
				cout << "[+] Has elejido borrar los datos de la lista de pedidos."<<endl;
				while (!ListaPedidos.es_vacia())ListaPedidos.vaciar_lista();
                cout<<"[+] Los datos del almacen de fabrica han sido eliminados"<<endl;
				pausa();
				break;

            case 9:
				system("cls");
				cout << "[+] Has elejido avanzar un paso en la simulacion (avanzan NS vehiculos)."<<endl;
				comprobarCola();
                avanzarPaso(NS,NP);
				pausa();
				break;

            case 10:
				system("cls");
				cout << "[+] Has elejido avanzar un paso en la simulacion (introduce el numero de vehiculos para que avanzen."<<endl;
                cout<<"Introduzca el numero de automoviles que desea mover: ";
				cin >> NS;
				comprobarCola();
                avanzarPaso(NS,NP);
				pausa();
				break;

            case 11:
				system("cls");
				cout << "[+] Has elejido avanzar un paso en la simulacion (avanzan todos los vehiculos."<<endl;
				comprobarCola();
                while (!cola_fabrica.es_vacia())avanzarPaso(NS,NP);
				pausa();
				break;

             case 12:
				system("cls");
				cout << "[+] Has elejido mostrar en pantalla los datos de las naves de reparto"<<endl;
                mostrarAlmacenes();
				pausa();
				break;

            case 13:
				system("cls");
				cout << "[+] Has elejido almacenar en el arbol binario un automovil cuyos datos son leidos de teclado."<<endl;
                almacenarABB(cocheConces(leerCocheTeclado(),"Zona base"));
				pausa();
				break;

            case 14:
				system("cls");
				cout << "[+] Has elejido almacenar en el arbol binario los datos de los automoviles de una de las colas de zona."<<endl;
                cout << "[*] Elija el numero de la zona: 1-->Zona A, 2--> Zona B, 3--> Zona C"<<endl ;
                cin >> opcionZona;
                almacenarABBColaZona(opcionZona);
				pausa();
				break;

            case 15:
				system("cls");
				cout << "[+] Has elejido almacenar en el arbol binario los datos de los automoviles de todas las colas de zona."<<endl;
                almacenarABBColaZona(1);
                almacenarABBColaZona(2);
                almacenarABBColaZona(3);
				pausa();
				break;

            case 16:
				system("cls");
				cout << "[+] Has elejido visualizar los datos de todos los automoviles entregados ordenados por numero de concesionario."<<endl;
                verArbol();
				pausa();
				break;

            case 17:
				system("cls");
				cout << "[+] Has elejido eliminar del arbol binario los datos de todos los automoviles de un modelo dado."<<endl;
                cout << "Ingrese el modelo que se ha de eliminar: "<<endl;
                cin >> modeloElim;
                arbolB.eliminarCoches(modeloElim);
				pausa();
				break;

            case 18:
				system("cls");
				cout << "[+] Has elejido visualizar los automoviles entregados en un concesionario cuyo numero es leido de teclado."<<endl;
                cout << " Teclee numero de concesionario:  "<<endl;
                cin >> opcionZona;
                arbolB.buscarConcesionario(opcionZona);
				pausa();
				break;

            case 19:
				system("cls");
				cout << "[+] Has elejido visualizar el concesionario y zona en que se ha entregado un automovil"<<endl;
                cout << "Introduzca el bastidor del coche: " <<endl;
                cin >> modeloElim;
                arbolB.buscarCoche(modeloElim);
				pausa();
				break;

			case 20:
				bandera=true;
				exit(1);
				break;

			/*case '5':
				system("cls");
				cout << "[+] Has elejido avanzar un paso en la simulacion."<<endl;
                cargarCamionesGestor(NS,NP);
				pausa();
				break;

            case '6':
				system("cls");
				cout << "[+] Has elejido avanzar un paso en la simulacion, solicitando NS por pantalla."<<endl;
				cout<<"Introduzca el numero de salida de automoviles de la cola: ";
				cin >> NS;
				cargarCamionesGestor(NS,NP);
				pausa();
				break;

			case '7':
				system("cls");
				cout << "[+] Has elejido mostrar en pantalla los datos de los almacenes de zona."<<endl;
				mostrarAlmacenes();
				pausa();
				break;

			case '8':
				system("cls");
				cout << "[+] Has elejido realizar la simulacion hasta finalizar los automoviles disponibles."<<endl;
				 while(!cola_fabrica.es_vacia())
                    {
                    cargarCamionesGestor(NS,NP);
                }
                mostrarAlmacenes();
				pausa();
				break;
*/
			default:
				system("cls");
				cout << "[-] Opcion no valida.\a\n";
				pausa();
				break;
		}
    }while(bandera!=true);
}



