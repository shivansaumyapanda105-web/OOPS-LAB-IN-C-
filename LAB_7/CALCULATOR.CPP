#include <iostream>
using namespace std;

class Calculator {
public:
    virtual void calculate(int a, int b) {
        cout << "Calculation" << endl;
    }
};

class Addition : public Calculator {
public:
    void calculate(int a, int b) override {
        cout << "Addition = " << a + b << endl;
    }
};

class Subtraction : public Calculator {
public:
    void calculate(int a, int b) override {
        cout << "Subtraction = " << a - b << endl;
    }
};

class Multiplication : public Calculator {
public:
    void calculate(int a, int b) override {
        cout << "Multiplication = " << a * b << endl;
    }
};

class Division : public Calculator {
public:
    void calculate(int a, int b) override {
        if (b != 0) {
            cout << "Division = " << static_cast<float>(a) / b << endl;
        } else {
            cout << "Error: Division by zero!" << endl;
        }
    }
};

int main() {
    int num1, num2;

    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;

    Calculator *ptr;
    Addition add;
    Subtraction sub;
    Multiplication mul;
    Division div;

    cout << "\n--- Results ---" << endl;

    ptr = &add;
    ptr->calculate(num1, num2);

    ptr = &sub;
    ptr->calculate(num1, num2);

    ptr = &mul;
    ptr->calculate(num1, num2);

    ptr = &div;
    ptr->calculate(num1, num2);

    return 0;
}
/*-----SAMPLE OUTPUT-------
Enter first number: 6
Enter second number: 2

--- Results ---
Addition = 8
Subtraction = 4
Multiplication = 12
Division = 3
*/