#include <iostream>
using namespace std;

class A {
private:
    int val;

public:
    A(int v) : val(v) {}

    
    friend int addNumbers(const A& n1, const A& n2);
};


int addNumbers(const A& n1, const A& n2) {
    return n1.val + n2.val;
}

int main() {
    A n1(15);
    A n2(25);

    cout << "Sum using friend function: " << addNumbers(n1, n2) <<endl;
    return 0;
}

// friend function is a function that private and protectted attributes