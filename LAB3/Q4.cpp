// FIND THE DATA OF SQUARE USING CONST DATA MEMBER AND CONST MEMBER FUNCTION

#include <iostream>
using namespace std;

class SquareData{
    private:
    const double side;
    public:
    SquareData(double side):side(side){}

    double getside () const{
        return side;
    }
    double getArea() const{
        return side * side;
    }
};

int main() {

    SquareData sq1(10);
    cout<<"The length of the Square is "<<sq1.getside()<<endl;
    cout<<"The Area of Square is "<< sq1.getArea();
    return 0;
}