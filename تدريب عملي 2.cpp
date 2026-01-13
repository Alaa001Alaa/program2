#include <iostream>

using namespace std;

int main()
{
   int n,t;
   cin>>n;
   int arr [n];
   for (int i=0;i<n;i++)
     cin>>arr[i];
   for (int i=0;i<n;i++)
    cout<<arr[i]<<" ";
    cout<<"\n";
     cout<<"\n";
   if (n%2==0){
    for(int i=0;i<(n/2);i++){
     t=arr[i];
   arr[i]=arr[i+(n/2)];
   arr[i+(n/2)]=t;}
    for (int i=0;i<n;i++)
    cout<<arr[i]<<" ";
     cout<<"\n";
      cout<<"\n";}
      else{
    for(int i=0;i<((n/2));i++){
     t=arr[i];
   arr[i]=arr[i+((n/2)+1)];
   arr[i+((n/2)+1)]=t;}
    for (int i=0;i<n;i++)
    cout<<arr[i]<<" ";}
    return 0;
}
