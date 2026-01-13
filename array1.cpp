#include <iostream>

using namespace std;

int main(){
 int i,j,k,n;
 float a[10][10],x[10],m;
 cout<<"n=";cin>>n;
 for(i=1;i<=n;i++)
    for(j=1;j<=n+1;j++)
    cin>>a[i][j];
for(i=1;i<=n;i++)
    for(j=1;j<=n;j++)
    if(j!=i){
        m=a[j][i]/a[i][i];
        for(k=1;k<=n+1;k++)
            a[j][k]=a[j][k]-m*a[i][k];
    }
  for(i=1;i<=n;i++)
  {
      x[i]=a[i][n+1]/a[i][i];
      cout<<"x="<<x[i]<<"     ";
  }
    return 0;
}

