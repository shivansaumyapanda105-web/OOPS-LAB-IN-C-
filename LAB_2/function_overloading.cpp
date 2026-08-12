#include <iostream>
using namespace std;


int add(int a, int b) {
    return a + b;
}

float add(float a, float b) {
    return a + b;
}

int main(){

    cout<<"add two integer_numbers :"<< add(2,3)<<endl;
    cout<<"add two float_numbers :"<< add(2.4f,3.4f)<<endl;
}