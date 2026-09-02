// A SMARTPHONE CAN HAVE FEATURES OF BOTH A PHONE AND CAMERA.

#include <iostream>
using namespace std;

class Phone{
    public:
        void call(){
            cout<<"phone can make vdo call."<<endl;
        }
};

class Camera {
    public:
        void photo(){
            cout<<"Camera can take photos"<<endl;
        }
};

class SmartPhone : public Phone, public Camera{
    public:
        void browseInterent(){
            cout<<"smartphone can browse the internt"<<endl;
        }
};

int main() {

    SmartPhone s;
    s.browseInterent();
    s.photo();
    s.call();
    
    return 0;
}