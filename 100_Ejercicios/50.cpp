//50. Torres de Hanoi
#include<iostream>
using namespace std;
void hanoi(int n,char origen,char auxiliar,char destino)
{
    if(n==1)
    {
        cout<<"Mover disco de "<<origen<<" a "<<destino<<endl;
        return;
    }
    hanoi(n-1,origen,destino,auxiliar);
    cout<<"Mover disco de "<<origen<<" a "<<destino<<endl;
    hanoi(n-1,auxiliar,origen,destino);
}
int main()
{
    int n;
    cout<<"Ingrese cantidad de discos (1 a 15): "; cin>>n;
    if(n<1 || n>15) cout<<"Cantidad no valida"<<endl;
    else hanoi(n,'A','B','C');
    return 0;
}
