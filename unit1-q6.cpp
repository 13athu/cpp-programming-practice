#include <iostream>
using namespace std;

class Calculator{
  public:
    int a,b;

    void display(){
        cout<<"Addition= "<<a+b<<endl;
        cout<<"Substraction= "<<a-b<<endl;
    }
};

int main(){
    Calculator c1;
    c1.a=50;
    c1.b=20;
    c1.display();
    cout<<" "<<endl;
    Calculator c2;
    c2.a=2003;
    c2.b=1456;
    c2.display();

    return 0;
}
