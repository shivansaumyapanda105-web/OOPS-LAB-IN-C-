#include <iostream>
using namespace std;

#include<iostream>
using namespace std;

class Vehicle{
    public:
    virtual void start(){
        cout<<"Vehicle starts."<<endl;
    }
};

class Car:public Vehicle{
    public:
    void start () override{
        cout<<"Car starts with a key."<<endl;
    }
};

class Bike:public Vehicle{
    void start() override{
        cout<<"Bike starts with button."<<endl;
    }
};

int main() {
    Vehicle *v;

    Car car;
    Bike bike;

    v = &car;
    v->start();

    v = &bike;
    v->start();

    
    return 0;
}