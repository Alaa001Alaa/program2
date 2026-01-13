#include <iostream>
#include <stireg.h>
using namespace std;
void read(char a[100][100],int n){
for (int i=0;i<n;i++)
    cin.getline(a[i],100);
}
void print(char a[100][100],int n){
for (int i=0;i<n;i++)
    cout<<a[i]<<"\n";
}
void printx(char a[100][100],int n){
for (int i=0;i<n;i++){
        for (int j=0;j='\0';j++){
            if(a[i][j]==' '){
                for (int k=a[i][j-1];k=a[i][0];k--)
                    cout<<a[i][k]<<" ";
            }}cout<<"\n";
}
    cout<<"\n";
}

int main()
{
    char a[100][100];
    int n;
    cin>>n;
    read(a,n);
    print(a,n);
    printx(a,n);


    return 0;
}
