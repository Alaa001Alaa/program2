#include <iostream>
#include <cstring>

using namespace std;
void read(char n[][100],int s){
    for(int i=0;i<s;i++)
        cin.getline(n[i],100);

}
void print(char n[][100],int s){
    for(int i=0;i<s;i++)
        cout<<n[i]<<"\n";
}
void x (char a[][100],int s){
    for(int i=0;i<s;i++){
    int l=strlen(a[i]);
        for(int j=0;j<l;j++)
        if(a[i][j]==' '){
            for(int c=j;c<l;c++)
            a[i][c]=a[i][c+1];
            l--;}
}}
int main()
{
    char nam[100][100];
    int s;cin>>s;
    read(nam,s);
    print(nam,s);cout<<"\n";

    x(nam,s);print(nam,s);cout<<"\n";
    return 0;
}
