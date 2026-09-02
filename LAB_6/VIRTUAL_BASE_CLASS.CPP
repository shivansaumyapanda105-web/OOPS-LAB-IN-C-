//   Create a base class Employee containing an employee ID and initialize it to 101 using a constructor. 
//   Create two derived classes, Manager and Developer, that inherit from Employee using virtual inheritance.

#include <iostream>
using namespace std;

class Employee{
    public:
        int empId;

        Employee(){
            empId = 101;
        }
};

class Manager : virtual public Employee{
    public:
        void manage(){
            cout<<"Team Lead manages the team."<<endl;
        }
};

class Developer : virtual public Employee {
    public:
        void develop(){
            cout<<"Team Lead develops software."<<endl;
        }
};

class TeamLead : public Manager, public Developer{
    public:
        void show(){
            cout<<"Employee Id : "<<empId << endl;
            manage();
            develop();
        }
};

int main() {
    TeamLead t;
    t.show();
    
    return 0;
}