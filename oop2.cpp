#include <iostream>
using namespace std;
class Complex {
private:
    double r,i;
public:
    void Set(){
    cin>>r>>i;
    }
    void Get(){
        if(i>0)
    cout<<r<<"+"<<i<<"i";
    else
    cout<<r<<"-"<<abs(i)<<"i";}


};


int main()
{ Complex X;
X.Set();
X.Get();

return 0;
}
