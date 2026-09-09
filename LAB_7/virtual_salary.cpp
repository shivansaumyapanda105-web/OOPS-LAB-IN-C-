#include <iostream>
using namespace std;

class Employee {
    public:
    virtual void salary(){
        cout<<"Employee salary."<<endl;
    }
};

class Manager : public Employee{
    public:
    void salary() override{
        cout<<"Manager salary = 2600000"<<endl;
    }
};

class Developer : public Employee{
    public:
    void salary () override{
        cout<<"Developer salary = 2200000"<<endl;
    }
};

int main() {
    Employee *e;

    Manager m;
    Developer d;

    e = &m;
    e->salary();

    e = &d;
    e->salary();
    
    return 0;
}