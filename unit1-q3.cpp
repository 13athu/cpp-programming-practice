#include <iostream>
using namespace std;

class rectangle{
    public:
    int length;
    int breadth;

    void display(){
        cout<<"Area of rectangle: "<<length*breadth;
    }
};

int main(){
    rectangle r1;
    r1.length=15;
    r1.breadth=20;

    rectangle r2;
    r2.length=20;
    r2.breadth=25;

    r1.display();
    cout<<" "<<endl;
    r2.display();

    return 0;
}
