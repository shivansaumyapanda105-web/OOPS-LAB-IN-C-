/*Generic programming means writing code so it works with any data type, 
rather than just one specific type.
Instead of writing separate code for numbers, decimals, and words, 
you write a single blueprint that adapts to whatever data you give it.*/


#include <iostream>
using namespace std;

template<class T>
class Maximum
{
    T a,b;

    public:
    Maximum(T x,T y){
        a = x;
        b = y;
    }
    T findmax()
    {
        return (a>b)?a:b;
    }
};


int main() {
    Maximum<int> obj1(10,20);
    Maximum<float> obj2(1.3,2.5);

    cout<<"maximum integer : "<<obj1.findmax()<<endl;
    cout<<"maximum integer : "<<obj2.findmax()<<endl;
    
    return 0;
}