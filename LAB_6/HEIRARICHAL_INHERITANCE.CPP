//  Create a base class Vehicle with a common function start(), and derive two classes, Car and Bike, from it. 
//  Add suitable functions specific to each derived class and display their functionality using objects.

#include <iostream>
using namespace std;

class Vehicle
{
    public:
        void start(){
            cout<<"Vehicle is starting."<<endl;
        }
};

class Car: public Vehicle{
    public: 
        void park(){
            cout<<"Car is parking on the roadside."<<endl;
        }
};

class Bike:public Vehicle{
    public:
        void race(){
            cout<<"My Bike is racing on the track.";
        }
};

int main() {
    Car c;
    Bike b;

    cout<< "Car : "<<endl;
    c.start();
    c.park();

    cout<< " Bike : "<<endl;
    b.start();
    b.race();

    return 0;
}