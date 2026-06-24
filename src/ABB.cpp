#include "ABB.h"
#include "Random.h"

ABB::ABB()
{
Concesionario base((Random::randomNum(10,30)/2),"Base");
ListaCoches vac;
base.setListaCo(vac);
raiz=new NodoABB(base, NULL, NULL);;
}

ABB::ABB(NodoABB *r)
{
raiz=r;
}

ABB::ABB(Concesionario nom, NodoABB *hIz, NodoABB *hDer){ //constructor que crea árbolBin con dato y dos subárboles   e
raiz= new NodoABB(nom, hIz, hDer);
}

ABB::~ABB(){
//dtor
}

void ABB::verInOrden() {
verInOrden(raiz);
}

void ABB::verInOrden(NodoABB *arb) //Ver ABB en inorden
{
if (arb) {
verInOrden(arb->hi); //Recursion para la rama izquierda
arb->nombre.devolverConcesionario(); //Mostrar nombre
verInOrden(arb->hd); // Recursion para la rama derecha
    }
}


void ABB::buscarConcesionario(int num) {
buscarConcesionario(raiz,num);
}

void ABB::buscarCoche(string bas){
buscarCoche(raiz,bas);
}

void ABB::buscarCoche(NodoABB *arb,string bas){
if (arb) {
buscarCoche(arb->hi,bas);
if(arb->nombre.estaEnLista(bas)){
    cout<<"Concesionario:"<<endl;
    cout << arb->nombre.getNum()<<endl;
    cout<<"Zona:"<<endl;
    cout<<arb->nombre.getZonaCon()<<endl;
    }
buscarCoche(arb->hd,bas);
    }
}


void ABB::buscarConcesionario(NodoABB *arb, int num) //Ver conces.num = num ABB en inorden
{
if (arb) {
buscarConcesionario(arb->hi,num);
if(arb->nombre.getNum() == num){
    arb->nombre.devolverConcesionario();
    return;
}
buscarConcesionario(arb->hd,num);
    }
}

void ABB::insertar(Concesionario nombre){
insertar(nombre, raiz);
}

void ABB::insertar(Concesionario nombre, NodoABB *nodo){            //En este método insertamos un concesionario en el ABB en orden
if ((nodo->nombre.getNum()>nombre.getNum())) {                      //Si el num de concesionario es menor al del nodo raíz
    if (nodo->hi == NULL)                                           //Si el nodo izquierdo está vacio entoces
    {
    NodoABB *nuevo=new NodoABB(nombre);                             //creo un objeto NodoABB para insertarlo en el ABB
    nodo->hi= nuevo;
    }
    else                                                            //En caso de que el nodo no estuviera vacio
    {
    insertar(nombre, nodo->hi);                                     //insertamos en el nodo izquierdo
    }
}

else if(nodo->nombre.getNum() == nombre.getNum()){
    nodo->nombre.insertarLista(nombre.listaCo.ver_primero());
    nombre.~Concesionario();
}

else                                                                //Si el num es > que el nodo raiz
{
    if (nodo->hd == NULL)                                           //Comprobamos si el derecho no existe
    {
    NodoABB *nuevo=new NodoABB(nombre);                             //Creamos un nuevo nodo en la rama derecha
    nodo->hd=nuevo;
    }

    else                                                            //Si existe
    {
    insertar(nombre, nodo->hd);                                     //Insertamos el pasajero al nodo derecho
    }
}
}

void ABB::eliminarCoches(string modelo){
eliminarCoches(modelo,raiz);
}

void ABB::eliminarCoches(string modelo,NodoABB *arb)
{
if (arb) {
eliminarCoches(modelo, arb->hi); //Recursion para la rama izquierda
eliminarCoches(modelo, arb->hd); //Recursion para la rama derecha

        ListaCoches laux;
        int lon = arb->nombre.listaCo.get_longitud();
        for(int c = 1; c <= lon ; c++){
            if(arb->nombre.listaCo.ver_primero().getModelo() == modelo){
                arb->nombre.listaCo.borrar_izquierda();
                cout<<"Coche eliminado de ABB"<<endl;
            }
            else{
                laux.insertar_derecha(arb->nombre.listaCo.ver_primero());
                arb->nombre.listaCo.borrar_izquierda();
                }
            }
            while(!laux.es_vacia()){
                arb->nombre.insertarLista(laux.ver_primero());
                laux.borrar_izquierda();
                }
            if(arb->nombre.listaCo.es_vacia() && arb->nombre.getZonaCon() != "Base"){
                cout<<"elim conces"<<endl;
                //eliminarNodo(arb,arb->nombre.getNum());
            }
        }
}




// Función para eliminar un nodo del árbol binario
void ABB::eliminarNodo(NodoABB *arb, int val) {
  if (arb == NULL) return; // Si el árbol está vacío, no hay nada que eliminar

  // Si el valor del nodo actual es mayor que el valor a eliminar, buscamos en el subárbol izquierdo
  if (arb->nombre.getNum() > val) {
    eliminarNodo(arb->hi, val);
  }
  // Si el valor del nodo actual es menor que el valor a eliminar, buscamos en el subárbol derecho
  else if (arb->nombre.getNum() < val) {
    eliminarNodo(arb->hd, val);
  }
  // Si el valor del nodo actual es igual al valor a eliminar, eliminamos el nodo
  else {
    // Si el nodo a eliminar es una hoja, simplemente eliminamos el nodo
    if (arb->hi == NULL && arb->hd == NULL) {
      delete arb;
      arb = NULL;
    }
    // Si el nodo a eliminar tiene un solo hijo, reemplazamos el nodo con su hijo
    else if (arb->hi == NULL) {
      NodoABB* aux = arb;
      arb = arb->hd;
      delete aux;
    }
    else if (arb->hd == NULL) {
      NodoABB* aux = arb;
      arb = arb->hi;
      delete aux;
    }
    // Si el nodo a eliminar tiene dos hijos, podemos reemplazar el nodo con su sucesor inmediato
    // (el nodo más a la derecha en el subárbol izquierdo) o con su predecesor inmediato
    // (el nodo más a la izquierda en el subárbol derecho).
    else {
        NodoABB* successor = arb->hd;
        while (successor->hi != NULL){
        successor = successor->hi;
      }
        arb->nombre.setNum(successor->nombre.getNum());
        eliminarNodo(arb->hd, successor->nombre.getNum());
    }
  }
}

