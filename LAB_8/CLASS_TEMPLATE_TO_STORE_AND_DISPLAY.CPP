#include <iostream>
#include<string>
using namespace std;

template<class T>
class Data
{
    T value;
    public:
    Data (T x){
        value = x;
    }

    void display(){
        cout<<"Value = "<<value<<endl;
    }
};

int main() {

    Data<int> obj1(100);
    Data<float> obj2(10.4);
    Data<string> obj3("SAM");

    obj1.display();
    obj2.display();
    obj3.display();
    
    return 0;
}