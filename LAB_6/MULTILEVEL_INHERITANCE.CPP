// A MANAGER IS AN EMPLOYEE , AND AN EMPLOYEE IS A PERSON.

#include <iostream>
using namespace std;

class Person{
    public:
        void walk(){
            cout<<"A Person can walk"<<endl;
        }
};
class Employee : public Person{
    public:
        void importance(){
            cout<<"Employee is an valuable asset for the company."<<endl;
        }
};

class Manager : public Employee{
    public:
        void manage(){
            cout<<"Manager manage the team.";
        }
};

int main() {
    Manager m;

    m.walk();
    m.importance();
    m.manage();

    return 0;
} 