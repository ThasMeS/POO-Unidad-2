//74. Insertion Sort
#include<iostream>
using namespace std;
int main()
{
    int n,a[100],valor,j;
    cout<<"Cantidad: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=1;i<n;i++)
    {
        valor=a[i]; j=i-1;
        while(j>=0 && a[j]>valor) { a[j+1]=a[j]; j--; }
        a[j+1]=valor;
    }
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    cout<<endl;
    return 0;
}
