#ifndef RANDOM_H
#define RANDOM_H


class Random
{
    public:
        Random();
        virtual ~Random();
        static void iniRand();          //Inicializa rand
        static int randomNum(int,int);  //Genera un numero aleatorio entre el rango de 2 números
        static bool randomBool();
    protected:

    private:
};

#endif // RANDOM_H
