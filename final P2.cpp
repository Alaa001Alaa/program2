#include <iostream>
#include <cstring>
using namespace std;

struct data{
string name;
int test[3];
float sum;
float ave;
};


int main()
{ data s[5];
float sumt,avet;
for(int i=0;i<5;i++){
        cout<<"enter data of student "<<i+1<<":  ";
cin>>s[i].name;
for(int j=0;j<3;j++)
cin>>s[i].test[j];
s[i].sum=s[i].test[0]+s[i].test[1]+s[i].test[2];
s[i].ave=s[i].sum/3;
}
//---------------
cout<<"name \ttests \t sum \tave \n";
for(int i=0;i<5;i++){
cout<<s[i].name<<"\t";
for(int j=0;j<3;j++){
cout<<s[i].test[j]<<" ";}
cout<<"\t"<<s[i].sum<<"\t"<<s[i].ave;
cout<<endl;}

cout<<"-------------------------"<<"\n";
for(int j=0;j<3;j++){
    sumt=0;
for(int i=0;i<3;i++){
        sumt+=s[i].test[j];}

        avet=sumt/5;
        cout<< "average of tast "<<j+1<<" : "<<avet<<"\n";}
    return 0;
}
