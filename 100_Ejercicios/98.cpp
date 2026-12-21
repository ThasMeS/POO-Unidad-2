//98. Matriz dinamica
#include<iostream>
using namespace std;
int main()
{
    int f,c;
    cout<<"Filas y columnas: "; cin>>f>>c;
    if(f<=0 || c<=0 || f>100 || c>100) return 0;
    int **a=new int*[f];
    for(int i=0;i<f;i++) a[i]=new int[c];
    for(int i=0;i<f;i++) for(int j=0;j<c;j++) cin>>a[i][j];
    for(int i=0;i<f;i++)
    {
        for(int j=0;j<c;j++) cout<<a[i][j]<<" ";
        cout<<endl;
    }
    for(int i=0;i<f;i++) delete[] a[i];
    delete[] a;
    return 0;
}
