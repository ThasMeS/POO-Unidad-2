//69. Matriz simetrica
#include<iostream>
using namespace std;
int main()
{
    int n,a[20][20],simetrica=1;
    cout<<"Orden: "; cin>>n;
    if(n<1 || n>20) return 0;
    for(int i=0;i<n;i++) for(int j=0;j<n;j++) cin>>a[i][j];
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            if(a[i][j]!=a[j][i]) simetrica=0;
    if(simetrica) cout<<"Es simetrica"<<endl;
    else cout<<"No es simetrica"<<endl;
    return 0;
}
