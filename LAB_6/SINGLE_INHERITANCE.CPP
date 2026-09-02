// A CAR IS A TYPE OF VEHICLE. THE CAR GETS COMMON PROPERTIES LIKE SPEED AND METHODS LIKE start() FROM VEHICLE.

#include <iostream>
using namespace std;

class Vehicle{
    public:

    void start(){
        cout<<"vehicle starts !"<<endl;
    }
};
class Car : public Vehicle{
    public: void drive(){
        cout<<"Car drives.";
    }
};

int main() {
    Car c;
    c.start();
    c.drive();
    
    return 0;
}