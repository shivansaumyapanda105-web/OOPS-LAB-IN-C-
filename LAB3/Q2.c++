// DISPLAY THE ROLL NUMBER OF STUDENT USING DESTRUCTOR

#include <iostream>
using namespace std;

class Student{
    private:
    string roll;
    public:
    Student(string r){
        roll = r;
        cout<<"constructor called : Student roll no is : "<<roll<<endl;
    }
    ~Student(){
        cout<<"Desturctor called : Student roll no "<<roll<<" is destroyed"<<endl;
    }
};

int main() {
    cout<<"Entering :"<<endl;
    {
    Student s1("B525053");
    Student s2("B525078");
    }
    cout<<"Exiting .";
    
    return 0;
}