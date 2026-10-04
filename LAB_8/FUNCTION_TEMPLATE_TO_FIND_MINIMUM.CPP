#include <iostream>
using namespace std;

template<class T>
T minimum(T a,T b){
    return (a<b)?a:b;
}

int main() {
    cout<<"minimum of integers : "<<minimum(10,20)<<endl;
    cout<<"minimum of integers : "<<minimum(5.4,2.2)<<endl;
    return 0;
}