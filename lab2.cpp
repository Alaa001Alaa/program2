#include <iostream>

using namespace std;
class complexe{
private:
int r,i;
public:
    complexe (){
    r=0;
    i=0;
    }
void read(){
cin>>r>>i;
}
void print(){
    if(i<0)
      cout<<r<<" "<<i<<"i"<<"\n";
      else
         cout<<r<<"+"<<i<<"i"<<"\n";
}
complexe sum(complexe c2){
    complexe x;
x.r=r+c2.r;
x.i=i+c2.i;
return x;
}
};

int main()
{
  complexe e1,e2,e3;
  e1.read();
  e1.print();
  cout<<"\n_______________________________\n";
  e2.read();
  e2.print();
  cout<<"\n_______________________________\n";
  e3=e1.sum(e2);
  e3.print();
  cout<<"\n_______________________________\n";

}
