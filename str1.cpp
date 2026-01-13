#include <iostream>
using namespace std;
struct student{
int num;
char name[100];
int degree1;
int degree2;
int sum;
};
int main()
{//struct Employee;
int n ; cin>>n; //ÚÏÏ ÇáØáÇÈ
 student a[n];
 for(int i=0;i<n;i++){//ÇáÇÏÎÇá
cin>>a[i].num; cin.ignore();
cin.getline(a[i].name,100);
cin>>a[i].degree1;
cin>>a[i].degree2;
a[i].sum=a[i].degree1 +a[i].degree2;}
for(int i=0;i<n;i++){//ÇáØÈÇÚÉ
cout<<a[i].num<<"  ";
cout<<a[i].name<<"  " ;
cout<<a[i].degree1<<"  ";
cout<<a[i].degree2<<"  ";
cout<<a[i].sum<<"  ";
cout<<"\n";}
for(int i=0;i<n;i++)//ÇáØáÈÉ ÇáãÊÍÕáíä Úáì ããÊÇÒ
    if(a[i].sum>=85){
cout<<a[i].num<<"  ";
cout<<a[i].name<<"  " ;
cout<<a[i].degree1<<"  ";
cout<<a[i].degree2<<"  ";
cout<<a[i].sum<<"  ";
cout<<"\n";}
for(int i=0;i<n;i++)//ÇáØáÇÈ ÇáĞíä íÈÏÃ ÇÓãåã
    if(a[i].name[0]=='a'||a[i].name[0]=='A'){
cout<<a[i].num<<"  ";
cout<<a[i].name<<"  " ;
cout<<a[i].degree1<<"  ";
cout<<a[i].degree2<<"  ";
cout<<a[i].sum<<"  ";
cout<<"\n";}
 return 0;}
