#include <iostream>
using namespace std;

template<class T>
class Square{
    T no;
    public:
    Square(T n){
        no = n;
    }
    T calculate(){
        return no*no;
    }
};

int main() {
  Square<int> obj1(15);
  Square<float> obj2(1.5);

  cout<<"Square of Integer : "<< obj1.calculate()<<endl;
  cout<<"Square of Integer : "<< obj2.calculate()<<endl;

    return 0;
}