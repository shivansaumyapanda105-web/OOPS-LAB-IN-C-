// #include <iostream>
// #include<string>
// using namespace std;

// class Student{
//     public:
//     // attributes
//     int id;
//     int age;
//     string name;
//     int nos;
//     // ctor:Dafault ctor
//     // Student(){
//     //         cout<<"student default ctor called"<<endl;
//     // }
//     // ctro:parametersied ctor
//     Student(int id,int age,string name,int nos){
//         cout<<"student parmetersied ctor called"<<endl;
//         this->id = id;
//         this->age = age;
//         this->name = name;
//         this->nos = nos;
//     }

//     // copy ctor
//     Student(const Student &srcobj){
//         cout<<"student  copy ctor called"<<endl;
//         this->id = srcobj.id;
//         this->age = srcobj.age;
//         this->name = srcobj.name;
//         this->nos = srcobj.nos;
//     }


//     // behaviour/method/function
//     void study(){
//         cout<<this->name<<" is studying"<<endl;
//     }
//     void sleep(){
//         cout<<this->name<<" is sleeping"<<endl;
//     }

//     void bunk(){
//         cout<<this->name<<" is bunking"<<endl;  
//     }

//     //dtor:Default dtor
//     ~Student(){
//         cout<<"student default dtor"<<endl; 
//     }

// };

// int main()
// {
//     // Student A;
//     // A.id = 1;
//     // A.age = 20;
//     // A.name = "Jagan";
//     // A.nos = 6; 
//     // A.study();

//     // Student B;
//     // B.id = 2;
//     // B.age = 19;
//     // B.name = "Apurba";
//     // B.nos = 6; 
//     // B.bunk();

//     // Student A(1,20,"Jagan",6);// Stack
//     // Student B(2,21,"Rajib",6);
//     // Student C(3,19,"Jayant",6);
//     // Student D(4,22,"Suraj",6);
    
//     // cout<<A.name<<" "<<A.age<<endl;

//     // Student C = A;
//     // Student C(A);
//     // C.name  = "Shivan";
//     // cout<<C.name<<" "<<A.name<<endl;
//     // cout<<C.name<<endl;

//     //Dynmaic allocation or Student Pointer
//     Student *A = new Student(1,20,"Fagun",5);
//     cout<<A->name<<" "<<A->age<<endl;
    
//     delete A;

//     return 0;
// }

