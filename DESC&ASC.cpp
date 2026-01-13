#include <iostream>

using namespace std;
void read(int *a,int n,int m){
for(int i=0;i<n;i++)
    for(int j=0;j<m;j++)
        cin>>*(a+i*m+j);
    }
void print(int* a,int n,int m){
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++)
        cout<<*(a+i*m+j)<<" ";
        cout<<"\n";
  } cout<<"\n----------------------------------\n"; }
void TS(int *a,int n,int m){
    int t;
for(int i=0;i<n;i++)
    for(int j=0;j<m;j++)
    for(int k=j+1;k<m;k++)
if(*(a+i*m+j)>*(a+i*m+k)){
    t=*(a+i*m+j);
    *(a+i*m+j)=*(a+i*m+k);
    *(a+i*m+k)=t;
}
}
void TN(int *a,int n,int m){
    int t;
    for(int j=0;j<m;j++)
for(int i=0;i<n;i++)
    for(int k=i+1;k<n;k++)
if(*(a+i*m+j)<*(a+k*m+j)){
    t=*(a+i*m+j);
    *(a+i*m+j)=*(a+k*m+j);
    *(a+k*m+j)=t;
}
}
int main()
{int a[100][100],n,m;
cin>>n>>m;
read(*a,n,m);
print(*a,n,m);
TS(*a,n,m);
print(*a,n,m);
TN(*a,n,m);
print(*a,n,m);

    return 0;
}
