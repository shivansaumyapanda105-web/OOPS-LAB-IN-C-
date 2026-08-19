//Add 2 complex numbers using plus operator

#include <iostream>
using namespace std;

class Complex
{
public:
    int real, imag;

    Complex operator+(Complex c)
    {
        Complex sum;

        sum.real = real + c.real;
        sum.imag = imag + c.imag;

        return sum;
    }
};

int main()
{
    Complex c1, c2, c3;

    cout << "Enter first complex number: ";
    cin >> c1.real >> c1.imag;

    cout << "Enter second complex number: ";
    cin >> c2.real >> c2.imag;

    c3 = c1 + c2;

    cout << "Sum = " << c3.real << " + " << c3.imag << "i";

    return 0;
}