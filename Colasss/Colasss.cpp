

#include <iostream>
#include "Cola.h"

using namespace std;

int main()
{
    Cola<int>* colita = new Cola<int>(1000);
    colita->encolar(5);
    colita->encolar(10);
    colita->encolar(2);
    colita->desencolar();
    
    colita->mostrar();
}

