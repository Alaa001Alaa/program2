#include <iostream>

using namespace std;

int main()
{
   int n;
   cin>>n;
   int a[n];
   int t[n];//„’›Ê›…  Õ”» „—«  «· ﬂ—«—
   for(int i=0;i<n;i++)
  cin>>a[i];
  for(int i=0;i<n;i++)
        cout<<a[i]<<"   ";
       cout<<"\n";
   for(int i=0;i<n;i++)
    t[i]=0;

   for(int i=0;i<n;i++)//Õ”«» «· ﬂ—«—
    for(int j=0;j<n;j++)
    if(a[i]==a[j])
    t[i]++;
   for(int i=0;i<n;i++)
    if(t[i]>1){
    cout<<a[i]<<" : "<<t[i]<<"\n";
    /*for(int j=i+1;j<n;j++)
    if(a[i]==a[j])
    for(int c=j+1;c<n;j++){
    a[c]=a[c+1];
    t[c]=t[c+1];
       n--;}
    }
    for(int i=0;i<n;i++)
    if(t[i]>1){
   // cout<<a[i]<<" : "<<t[i]<<"\n";
    for(int j=i+1;j<n;j++)
    if(a[i]==a[j])
    for(int c=j+1;c<n;j++){
    a[c]=a[c+1];
    t[c]=t[c+1];
       n--;}
    }*/


for(int i=0;i<n;i++)
    for(int j=i;j<n;j++)// Ã‰»  ﬂ—«— «·ÿ»«⁄…
                if(a[i]==a[j])
                    t[j]=0;}
    for(int i=0;i<n;i++)
       if(t[i]==0){
            for(int j=i+1;j<n;j++)
            a[j]=a[j+1];
       n--;}
       for(int i=0;i<n;i++)
        cout<<a[i]<<"   ";
       cout<<"\n";

    return 0;
}
