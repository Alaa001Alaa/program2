#include <iostream>

using namespace std;
void read (char name[][100],int a[],int n){
for(int i=0;i<n;i++){
        cin.ignore();
    cin.getline(name[i],100);
    cin>>a[i];
}}
void print (char name[][100],int a[],int n){
for(int i=0;i<n;i++){
    cout<<name[i]<<" ";
    cout<<a[i]<<"\n";
}}
void p(char name[][100],int a[],int n){
for(int i=0;i<n;i++)
        if(a[i]>=50)
            cout<<name[i]<<" "<<a[i]<<"\n";

        }
int main()
{ int n;
cin>>n;
char name[100][100];
int a[100];//„’›Ê›«  «·œ—Ã« 
 read(name,a,n);
 print(name,a,n);
 p(name,a,n);
    return 0;
}
