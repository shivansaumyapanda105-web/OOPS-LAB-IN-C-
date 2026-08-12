// FIND THE TOTAL NUMBER OF OBJECTED CREATED USING STATIC MEMBERS

#include <iostream>
using namespace std;

class Test{
    private:
    static int count;
    public:
         Test(){
               count++;
    }
    static int getcount(){
        return count;
    }

};

int Test::count = 0;

int main() {
    cout<<"Initialize object count  :"<<Test::getcount()<<endl;
    Test t1;
    Test t2;
    cout<<"object count after initialization :"<<Test::getcount();
    
    return 0;
}