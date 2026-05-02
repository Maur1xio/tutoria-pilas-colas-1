#pragma once
#include <iostream>
using namespace std;

template <class T>
class Nodo
{
public:
    T dato;
    Nodo<T>* siguiente;
    Nodo(T v, Nodo<T>* sig = NULL)
    {
        dato = v;
        siguiente = sig;
    }
};

template <class T>
class Cola
{
private:
    Nodo<T>* inicio;
    Nodo<T>* fin;
    int tamano;     
    int capacidad; 

public:
    Cola(int cap)
    {
        this->inicio = NULL;
        this->fin = NULL;
        this->tamano = 0;    
        this->capacidad = cap; 
    }

    void encolar(T v);
    T desencolar();
    bool esVacia();
    bool esLlena();
    T frente(); 
    T siguienteFrente();
    int getTamano();
    void mostrar();
};

template <class T>
void Cola<T>::encolar(T v)
{
    Nodo<T>* nodo = new Nodo<T>(v);
    if (esVacia())
    {
        inicio = nodo;
        fin = inicio;
    }
    else
    {
        fin->siguiente = nodo;
        fin = nodo;
    }
    tamano += 1;
    nodo = NULL;
}

template <class T>
T Cola<T>::desencolar()
{
    T dato = inicio->dato;
    if (inicio == fin)
    {
        inicio = NULL;
        fin = NULL;
    }
    else
        inicio = inicio->siguiente;
    tamano -= 1;
    return dato;
}

template <class T>
bool Cola<T>::esVacia()
{
    return (inicio == NULL);
}

template <class T>
bool Cola<T>::esLlena()
{
    return (tamano == capacidad);
}

template <class T>
T Cola<T>::frente()
{
    return inicio->dato;
}

template <class T>
T Cola<T>::siguienteFrente()
{
    return inicio->siguiente->dato;
}

template <class T>
int Cola<T>::getTamano()
{
    return capacidad;
}

template <class T>
void Cola<T>::mostrar()
{
    Nodo<T>* actual = inicio;
    while (actual != NULL)
    {
        cout << actual->dato << endl;
        actual = actual->siguiente;
    }
}