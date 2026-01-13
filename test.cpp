#include <iostream>
#include <string.h>
using namespace std;
void read (char name[])
{
    cin.getline(name,100);
}
void spaces(char name[],int l)
{
    int cnt=0;
    for (int i=0; i<l; i++)
        if (name[i]==' ')
        cnt++;
        cout<<cnt<<endl;
}
int main()
{
    char name[100];
    int l;
    read(name);
    l=strlen(name);

    spaces(name,l);
    return 0;
}
