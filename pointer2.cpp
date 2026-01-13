#include <iostream>

using namespace std;

int main()
{   int x[100],y[100][100];
    int n,m;
    int max;
    int* px, *py,*pn,*pm;
    px=&x[0];
    pn=&n;
    pm=&m;
    py=&y[0][0];
    cin>>n>>m;
    for(int i=0;i<*pn;i++)
        for(int j=0;j<*pm;j++)
        cin>>*(px+i* *pm+j);
    for(int i=0;i<*pn;i++){
        for(int j=0;j<*pm;j++)
        cout<<*(px+i* *pm+j)<<" ";
        cout<<"\n";}
        for(int i=0;i<*pn;i++){
                max =y[i][0];
        for(int j=0;j<*pm;j++){
            if(*(px+i* *pm+j)>max)
            max=*(px+i* *pm+j);
            cout<<*(px+i* *pm+j)<<" ";}
            cout<<max<<"\n";}
    return 0;
}
