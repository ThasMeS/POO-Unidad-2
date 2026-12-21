//58. Frecuencia de elementos
#include<iostream>
using namespace std;
int main()
{
    int n,a[100],visitado[100]={0},cont;
    cout<<"Cantidad: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++)
    {
        if(!visitado[i])
        {
            cont=0;
            for(int j=i;j<n;j++)
                if(a[i]==a[j]) { cont++; visitado[j]=1; }
            cout<<a[i]<<" aparece "<<cont<<" veces"<<endl;
        }
    }
    return 0;
}
