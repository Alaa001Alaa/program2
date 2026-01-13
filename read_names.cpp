#include <iostream>
#include <cstring>

using namespace std;
void read (char name[100][100],int n){
for(int i=0;i<n;i++)
    cin.getline(name[i],100);
}
void print (char name[100][100],int n){
for(int i=0;i<n;i++)
    cout<<name[i]<<"\n";

}
void counter (char name[100][100],int n){

for(int i=0;i<n;i++)
 cout<<strlen(name[i])<<"\t";
}
int main()
{
    char name[100][100];
    int l,c,n;
   cin>>n;cin.ignore();  // áÊÌÇåá ÇáÓØÑ ÇáÌÏíÏ ÈÚÏ ÅÏÎÇá ÇáÚÏÏ

   read(name,n);
   print(name,n);
   counter(name,n);
    return 0;
}
