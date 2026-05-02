#pragma once
template<class T>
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

using namespace std;

template <class T>
class Pila
{
private:
    Nodo<T>* tope;
    int tamano;    
    int capacidad;

public:
    Pila(int cap) 
    {
        tope = NULL;
        tamano = 0;  
        capacidad = cap; 
    }

    ~Pila();  

    void apilar(T v);
    T desapilar();
    bool esVacia();
    bool esLlena(); 
    T top();  
    int getCap(); 
    void mostrar()
};

template <class T>
void Pila<T>::apilar(T v)
{
    if (esVacia())
    {
        tope = new Nodo<T>(v);
    }
    else
    {
        tope = new Nodo<T>(v, tope);
    }
    tamano++; 
}

template <class T>
T Pila<T>::desapilar()
{
    if (esVacia())
    {
        return NULL;
    }
    else
    {
        T elemento = (T)(tope->dato);
        tope = (Nodo<T>*)tope->siguiente;
        tamano--;  
        return elemento;
    }
}

template <class T>
bool Pila<T>::esVacia()
{
    return (tope == NULL);
}

template <class T>
Pila<T>::~Pila()
{
    while (!esVacia())
        desapilar();
}

template <class T>
bool Pila<T>::esLlena()
{
    return (tamano == capacidad);
}

template <class T>
T Pila<T>::top()
{
    return tope->dato;
}

template <class T>
int Pila<T>::getCap()
{
    return capacidad;
}

template <class T>
void Pila<T>::mostrar()
{
    Nodo<T>* actual = tope;  
    while (actual != NULL)
    {
        cout << actual->dato << endl;
        actual = actual->siguiente;  
    }
}