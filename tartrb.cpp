#include <iostream>

using namespace std;

int main()
{
    int a[12],b[3][4],i,j,k=0 ;
    for(i=0;i<12;i++)
        cin>>a[i];
0
    for(i=0;i<3;i++)
        for(i=0;j<4;j++){
        b[i][j]=a[k];
           k++;
        }
        for(i=0;i<3;i++){
        for(i=0;j<4;j++)
            cout<<b[i][j]<<"\t";
        cout<<endl;}
    return 0;
}
