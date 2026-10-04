#include <iostream>
using namespace std;

template<class T>
class Calculator{
    T a,b;
    public:
    Calculator(T x,T y){
        a = x;
        b = y;
    }
    void calculate(){
        cout<<"Addition = "<<a+b<<endl;
        cout<<"Subtraction = "<<a-b<<endl;
        cout<<"Multiplication = "<<a*b<<endl;
        cout<<"division = "<<a/b<<endl;
    }
};

int main() {
    Calculator<float> obj(20,10);

    obj.calculate();
    
    return 0;
}