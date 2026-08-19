// DEMONSTRATE  ASSIGNOPERATORS

#include <iostream>
using namespace std;

int main() {
    int a ;
    int b ;
    cout<<"Enter two number a and b ,respectively : "<<endl;
    cin>>a>>b;

    cout << "Initial values: a = " << a << ", b = " << b << "\n\n";

    a += b;  
    cout << "a += b  --> a = " << a << endl;

    a -= b;  
    cout << "a -= b  --> a = " << a << endl;

    a *= b;  
    cout << "a *= b  --> a = " << a << endl;

    a /=b; 
    cout << "a / b  --> a = " << a << endl;

    a %= b;
    cout << "a %= b  --> a = " << a << endl;

    return 0;
}