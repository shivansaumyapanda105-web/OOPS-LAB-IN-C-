//Add 2 distances using plus operator

#include <iostream>
using namespace std;
class Distance{
    public:
        int meter;
        Distance operator+(Distance d){
            Distance sum;
            sum.meter = meter + d.meter;
            return sum;
        }

};
int main(){
    Distance d1,d2,d3;
    d1.meter = 20;
    d2.meter = 30;
    d3 = d1 + d2;
    cout << "Sum: " << d3.meter << endl;
    return 0;
}