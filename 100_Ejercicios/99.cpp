//99. Lista enlazada simple
#include<iostream>
using namespace std;
struct Nodo
{
    int dato;
    Nodo *sig;
};
int main()
{
    Nodo *inicio=NULL,*fin=NULL,*nuevo,*actual,*anterior;
    int op,valor;
    do
    {
        cout<<"1.Insertar 2.Eliminar 3.Mostrar 0.Salir: ";
        cin>>op;
        if(op==1)
        {
            cout<<"Valor: "; cin>>valor;
            nuevo=new Nodo;
            nuevo->dato=valor; nuevo->sig=NULL;
            if(inicio==NULL) inicio=nuevo;
            else fin->sig=nuevo;
            fin=nuevo;
        }
        else if(op==2)
        {
            cout<<"Valor a eliminar: "; cin>>valor;
            actual=inicio; anterior=NULL;
            while(actual!=NULL && actual->dato!=valor)
            {
                anterior=actual;
                actual=actual->sig;
            }
            if(actual==NULL) cout<<"No encontrado"<<endl;
            else
            {
                if(anterior==NULL) inicio=actual->sig;
                else anterior->sig=actual->sig;
                if(actual==fin) fin=anterior;
                delete actual;
            }
        }
        else if(op==3)
        {
            actual=inicio;
            while(actual!=NULL) { cout<<actual->dato<<" "; actual=actual->sig; }
            cout<<endl;
        }
    }while(op!=0);
    while(inicio!=NULL)
    {
        actual=inicio;
        inicio=inicio->sig;
        delete actual;
    }
    return 0;
}
