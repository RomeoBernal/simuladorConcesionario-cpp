#include "Random.h"
#include <time.h>
#include <iostream>
#include <stdlib.h>
#include <bits/stdc++.h>

Random::Random()
{
    //ctor
}

Random::~Random()
{
    //dtor
}


void Random::iniRand(){
srand(time(NULL));                       //SOLO UNA VEZ EN TODO EL CÓDIGO, INICIALIZA RAND
}

int Random::randomNum(int min, int max){
iniRand();
int num;

num = min + rand() % (1+max-min);       //GENERA ALEATORIOS ENTRE MIN Y MAX
return num;
}
bool Random::randomBool(){
iniRand();
int a = randomNum(1,2);
if (a==1) return true;
else return false;
}
