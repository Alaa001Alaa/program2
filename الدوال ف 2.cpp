#include <iostream>

using namespace std;

void read (int a[], int n){
for(int i=0;i<n;i++)
    cin>>a[i];
}
void print (int a[], int n){
for(int i=0;i<n;i++)
    cout<<a[i]<<"\t";
cout <<endl;
}
int max_num (int a[], int n){
    int x=a[0];
for(int i=0;i<n;i++){
    if(a[i]>x)
        x=a[i];
}return x;
}
void change (int a[], int n,int x){
for(int i=(n-1);i>=0;i--)
if(a[i]==x){
    a[i]=a[n-1];
    a[n-1]=x;
}
}
int main()
{
    int n,mx;
    cin>>n;
    int a[n];
    read (a,n);
    print(a,n);
    mx=max_num(a,n);
    change (a,n,mx);
    print(a,n);
    return 0;
}
