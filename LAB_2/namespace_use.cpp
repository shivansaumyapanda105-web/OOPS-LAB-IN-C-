#include <iostream>
using namespace std;

namespace emp {
    int id = 101;
}

namespace student {
    string roll = "B525053";
}

int main(){
    cout<<emp::id<<endl;
    cout<<student::roll;
}