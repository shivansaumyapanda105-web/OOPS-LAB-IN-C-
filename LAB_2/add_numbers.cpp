// using default arguments add two nmbers

#include <iostream>
using namespace std;
int add(int a, int b = 5) {
    return a + b;
}

int main() {

    int n;
    cout<<"enter number :";
    cin>>n;
    cout << "Addition of  two numbers " << add(n) << endl; 
    cout << "Addition of  two numbers " << add(n,20) << endl; 
    return 0;
}