//48. Invertir una cadena
#include<iostream>
#include<string>
using namespace std;
void invertir(string texto,int pos)
{
    if(pos<0) return;
    cout<<texto[pos];
    invertir(texto,pos-1);
}
int main()
{
    string texto;
    cout<<"Ingrese una palabra o frase: ";
    getline(cin,texto);
    invertir(texto,(int)texto.length()-1);
    cout<<endl;
    return 0;
}
