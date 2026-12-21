//53. Promedio del arreglo
#include<iostream>
using namespace std;
int main()
{
    int n,a[100]; double suma=0;
    cout<<"Cantidad: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++) suma+=a[i];
    cout<<"Promedio: "<<suma/n<<endl;
    return 0;
}
