#include <iostream>
#include <string>

using namespace std;

class Student{
    public:
    int marks;
    bool operator==(Student s){
        return marks = s.marks;
    }
};

int main(){
    Student s1,s2;
    cout<<"enter the marks of s1 : ";
    cin>>s1.marks;

    cout<<"enter the marks of s2 : ";
    cin>>s2.marks;

    if(s1 == s2)
    cout<<"Both have same marks.";
    else
    cout<<"Both have different marks.";
    

}