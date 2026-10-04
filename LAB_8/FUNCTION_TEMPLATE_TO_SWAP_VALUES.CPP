#include <iostream>
using namespace std;

template <class T>
void swapValues(T &x, T &y)
{
    T temp = x;
    x = y;
    y = temp;
}

int main()
{
    int a = 20, b = 30;
    cout << "Before swapping : " << a << " " << b << endl;

    swapValues(a, b);
    cout << "After swapping : " << a << " " << b << endl;
    return 0;
}