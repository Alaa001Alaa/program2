#include <iostream>

using namespace std;
class cx{
    int rr,ri;
    public:
    cx(int x,int y):rr(x),ri(y){}
    cx(){}
    void get(){
        if(ri>0)
        cout<<rr<<"+"<<ri<<"i"<<endl;
        else
        cout<<rr<<"-"<<ri<<"i"<<endl;
    }
    friend cx add(cx ,cx );
};
cx add (cx x1,cx x2){
    cx z;
    z.rr=x1.rr+x2.rr;
    z.ri=x1.ri+x2.ri;
    //return z;
    cout<<z.rr<<"+"<<z.ri<<"i"<<endl;
}
int main()
{
    cx c1(2,4);
cx c2(3,1);
add(c1,c2);


       return 0;
}
