//76. Merge Sort
#include<iostream>
using namespace std;
void mezclar(int a[],int ini,int medio,int fin)
{
    int b[100],i=ini,j=medio+1,k=0;
    while(i<=medio && j<=fin)
        if(a[i]<a[j]) b[k++]=a[i++];
        else b[k++]=a[j++];
    while(i<=medio) b[k++]=a[i++];
    while(j<=fin) b[k++]=a[j++];
    for(i=0;i<k;i++) a[ini+i]=b[i];
}
void mergeSort(int a[],int ini,int fin)
{
    if(ini<fin)
    {
        int medio=(ini+fin)/2;
        mergeSort(a,ini,medio);
        mergeSort(a,medio+1,fin);
        mezclar(a,ini,medio,fin);
    }
}
int main()
{
    int n,a[100];
    cout<<"Cantidad: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    mergeSort(a,0,n-1);
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    cout<<endl;
    return 0;
}
