#include <iostream>

using  namespace std;

inline int square(int num) {
    return num * num;
}

int main() {
    int n ;
    cout<<"enter the number :";
    cin>>n;
    cout << "Square of " << n << " is: " << square(n) << endl;
    return 0;
}