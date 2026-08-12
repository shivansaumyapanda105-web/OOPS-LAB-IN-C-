// FIND THE AREA OF SQUARE USING DEFAULT CONSTRUCTOR,PARAMETERISED CONSTRUCTOR AND USING COPY CONSTRUCTOR
#include <iostream>
using namespace std;
class Square{
    private :
    double side;
    public:
    Square(){
        side = 0.0; 
    }
    Square(double sd){
        side = sd;
    }
    Square(const Square &obj){
        side = obj.side;
    }

    double calculateArea(){
        return side*side;
    }
    void display(){
        cout<<"the length of side :"<<side<<" and the calculated Area :"<<calculateArea()<<endl;
    }
};

int main(){
    Square sq1;
    cout<<"default constructor called."<<endl;
    sq1.display();
    Square sq2(1.2);
    cout<<"parameterised constructor called."<<endl;
    sq2.display();
    Square sq3(sq2);
    cout<<"copy constructor called."<<endl;
    sq3.display();
}