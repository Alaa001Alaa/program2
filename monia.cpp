#include <iostream>

using namespace std;

int main()
{
   int i ,j,n=15,x=4,z,y=0;
   for(i=0;i<2;i++){
    cout<<"   "<<" **  ";
   }cout<<endl;
   for(i=0;i<2;i++){
    cout<<"   **** ";
   }cout<<endl;
    for(i=0;i<2;i++){
    cout<<"  ******";
   }cout<<endl;cout<<"  ***eng.Monia***"<<endl;
   for(j=n;j>0;j--){
        for(z=2;z<x;z++){
        cout<<" ";}x++;
        for(i=j-y;i>0;i--){
        cout<<"*" ;
        }y++;
        cout<<endl;}

    return 0;
}
