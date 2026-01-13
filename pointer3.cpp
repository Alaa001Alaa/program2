#include <iostream>

using namespace std;

int pow(float *px,int i){
    int p;
for(int j=1;j<i;j++)
p=p* *px;

    return p;
}

float s(float *px,int *pn){
float s=0;
float* ps;
ps=&s;
for(int i=2;i<*pn;i++)
    *ps=*ps+(pow(px,i)/pow(px,i+1));
return *ps;
}


int main()
{   float sum;
    float x;
    int n;
    float* px;
    int* pn;
    px=&x;
    pn=&n;
    cin>>x>>n;
    sum=s(px,pn);
    cout<<"\n"<<sum;
    return 0;
}
