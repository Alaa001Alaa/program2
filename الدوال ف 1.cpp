#include <iostream>
/*ÈÇÓÊÎÏã ÇáÏæÇá ÇßÊÈ ÈÑäÇãÌ áŞÑÇÁÉ æØÈÇÚÉ ãÕİæİÉ ÚÏÏ ÚäÇÕÑåÇ ä
Ëã íÈÍË Úä ÚÏÏ ãÇ æ íØÈÚ ÚÏÏ ãÑÇÊ ÊæÇÌÏå ãÚ ãÑÇÚÇÉ Çä Êßæä
ØÈÇÚÉ äÊíÌÉ ÇáÈÍË æ ÚÏÏ ÇáãÑÇÊ İí ÇáÏÇáÉ
"main"*/
using namespace std;
void read (int a[],int n){
for (int i=0;i<n;i++)
    cin >>a[i];
}
void print (int a[],int n){
for (int i=0;i<n;i++)
    cout<<a[i]<<"\t";
    cout<<endl;
}
bool searsh (int a[],int n , int x){
    for (int i=0;i<n;i++){
      if (a[i]==x)
       return true;}
       return false;

}
int counter (int a[],int n,int x){
    int c=0;
  for (int i=0;i<n;i++)
      if (a[i]==x)
        c++;
        return c;
}

int main()
{
    int n,x,s;
    cin>>n>>x;
    int a[n];
    read(a,n);
    print(a,n);
    if(searsh(a,n,x)){
        cout<<"yse"<<endl;
        s=counter(a,n,x);
        cout<<counter(a,n,x);
    }
    else
      cout<<"no"<<endl;


    return 0;
}
