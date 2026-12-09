#include <iostream>
using namespace std;

class Student{
    public:
    string name;
    int age;

    void display(){
        cout<<"Enter name: "<<name;
        cin>>name;
        cout<<"Enter age: "<<age;
        cin>>age;
        
        cout<<" "<<endl;
        cout<<"Student name: "<<name<<endl;
        cout<<"Student age: "<<age<<endl;
    }
};

int main(){
    Student s1;
    s1.display();

    return 0;
}
