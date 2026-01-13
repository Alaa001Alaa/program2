#include <iostream>

using namespace std;
class Date{
int day,month,year;
public:

    void set_Date(){
    cin>>day>>month>>year;
    }
   void get_Date(){
    cout<<day<<"/"<<month<<"/"<<year;
    }
    Date(){
    day=0;
    month=0;
    year=0;
    }
};
    class Product{
    char k;
    string name;
    int code;
    double price;
  Date production_date;
    Date expiry_date;
    public:
    void get_product(){
    cout<<"enter the product name:";cin>>name;
    cout<<"enter the price:";cin>>price;
    cout<<"enter the code:";cin>>code;
    production_date.set_Date();
    expiry_date.set_Date();


    }
    void put_product(){
    cout<<name<<" "<<code<<" "<<price<<" ";
    production_date.get_Date();
    expiry_date.get_Date();
    }
    };


int main()
{Date op;
 Product ep;
//op.set_Date(5,4,2025);
//op.get_Date();
cout<<endl;
ep.get_product();
ep.put_product();


    return 0;
}
