//displaying students name,age and roll number using class
#include <iostream>
using namespace std;

class student{
    public:
    string name;
    int age;
    int rollNo;

    void display(){
        cout<<"Students name: "<<name<<endl;
        cout<<"Students age: "<<age<<endl;
        cout<<"Student Roll no: "<<rollNo<<endl;
    }
};

int main(){
    student s1;
    s1.name="Atharva";
    s1.age=19;
    s1.rollNo=04;

    student s2;
    s2.name="Athu";
    s2.age=20;
    s2.rollNo=01;
    
    s1.display();
    cout<<" "<<endl;
    s2.display();

    return 0;
}
