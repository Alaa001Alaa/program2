#include <iostream>
using namespace std;

void read (int a[],int n){
    for(int i=0;i<n;i++)
    cin>>a[i];
}
void print (int a[],int n){
    for(int i=0;i<n;i++)
    cout<<a[i]<<"  ";
    cout<<"\n";
}
int prime(int a[],int n){
    int s=0,x=0;
    for(int i=0;i<n;i++){
        x=0;
      for(int j=2;j<a[i];j++)
        if(a[i]%j==0)
          x=1;
        if(x==0)
        s=s+a[i];
    }
    return s;
}
int main()
{
    int a[100];
    int n;
    cout<<"enter n:";
    cin>>n;
    read(a,n);
    print(a,n);
    cout<<"\n"<<prime(a,n)<<"\n";

    return 0;
}
