#include <iostream>

using namespace std;

class hour{
int h;
public:
    hour(int x):h(x){
    cout<<"hour:"<<h<<"\n";
    }
    friend class Convert;
};
class minute{
int m;
public:
    void get(int x){
    m=x;
    }
    void put(){
    cout<<"minute:"<<m<<"\n";
    }
        friend class Convert;

};
class Convert{
public:
    int convert(hour x){
    return 60*x.h;
    }
};

int main()
{hour h1(10);
minute m1;
Convert c1;
m1.get(c1.convert(h1));
m1.put();



    return 0;
}
