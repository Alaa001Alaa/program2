#include <iostream>
using namespace std;

void read (int a[100][100],int n,int b[100]){
for(int i=0;i<n;i++)
    for(int j=0;j<n;j++){
    cin>>a[i][j];
    if(i==j)//íÎÒä ÚäÇÕÑ ÇáŞØÑ ÇáÑÆíÓí İí ÇáäÕİ ÇáÇæá ãä ÇáãÕİæİÉ
        b[i]=a[i][j];
    if((i+j)==(n-1))//íÎÒä ÚäÇÕÑ ÇáŞØÑ ÇáİÑÚí İí ÇáäÕİ ÇáËÇäí ãä ÇáãÕİæİÉ
        b[i+n]=a[i][j];
       }}
void print (int a[100][100],int n){
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++)
    cout<<a[i][j]<<" ";
    cout<<"\n";
}}
void print_b (int b[100],int n){
        n*=2;//ÍÌã ÇáãÕİæİÉ ÇáÇÍÇÏíÉ
for(int i=0;i<n;i++)
    cout<<b[i]<<" ";
}
int main()
{int n,m,a[100][100],b[100];
cin>>n;
read (a,n,b);
print (a,n);
print_b(b,n);
    return 0;   }
