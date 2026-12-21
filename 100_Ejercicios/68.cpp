//68. Matriz identidad
#include<iostream>
using namespace std;
int main()
{
    int n,a[20][20],identidad=1;
    cout<<"Orden: "; cin>>n;
    if(n<1 || n>20) return 0;
    for(int i=0;i<n;i++) for(int j=0;j<n;j++) cin>>a[i][j];
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            if((i==j && a[i][j]!=1) || (i!=j && a[i][j]!=0)) identidad=0;
    if(identidad) cout<<"Es matriz identidad"<<endl;
    else cout<<"No es matriz identidad"<<endl;
    return 0;
}
