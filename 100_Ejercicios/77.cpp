//77. Quick Sort
#include<iostream>
using namespace std;
void quickSort(int a[],int ini,int fin)
{
    int i=ini,j=fin,pivote=a[(ini+fin)/2],aux;
    while(i<=j)
    {
        while(a[i]<pivote) i++;
        while(a[j]>pivote) j--;
        if(i<=j) { aux=a[i]; a[i]=a[j]; a[j]=aux; i++; j--; }
    }
    if(ini<j) quickSort(a,ini,j);
    if(i<fin) quickSort(a,i,fin);
}
int main()
{
    int n,a[100];
    cout<<"Cantidad: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    quickSort(a,0,n-1);
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    cout<<endl;
    return 0;
}
