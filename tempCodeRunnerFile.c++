#include<iostream>
#include<string>
using namespace std;

// int main(){
//     cout<<"hello";
//     return 0;
// }

// class Student{
//     private:// acts as security so that u cannot access like this s1.roll = 231;
//         int roll;
//         int school_id;
//     public:
//         void input(){
//             cout<<"enter details : "<<endl;
//             cin>> roll;
//             cin>>school_id;
//         }

//         void display(){
//             cout<<roll<<endl;
//             cout<<school_id<<endl;
//         }

// };

// int main(){
//     Student s1,s2;
//     s1.input();
//     s1.display();


//     s2.input();
//     s2.display();

// }

// class Bank_account{
//     private:
//         string name;
//         int acc_no;
//         int balance;
//     public:
//         void create_account(){
//             cout<<"enter details : "<<endl;
//             cout<<"enter name : ";
//             cin>>name;
//             cout<<"enter account_no.";
//             cin>>acc_no;
//             cout<<"initial  balance : ";
//             cin>>balance;
//     }

//     void deposit(){
//         int amount;
//         cout<<"enter the deposit amount : "<<endl;
//         cin>>amount;
//         balance += amount;
//         cout<<"current balance : "<<balance<<endl;
//     }

//     void withdrwal(){
//         int amount;
//         cout<<"enter the withdrwal amount : "<<endl;
//         cin>>amount;
//         if(amount>balance){
//             cout<<"not sufficient balance"<<endl;
//         }
//         else{
//         balance -= amount;
//         cout<<"remaining balance : "<<balance<<endl;
//         }
//     }
// };

// int main(){
//     Bank_account m1;
//     m1.create_account();
//     m1.deposit();
//     m1.withdrwal();
// }

class Employe{
    private:
        string name;
        int base_salary;
        int da;
        int hra;
        int gross_salary;
    public:
        void emp_details(){
            cout<<"enter name : "<<endl;
            cin>>name;
            cout<<"basicsalary : "<<endl;
            cin>>base_salary;
        }

        void calculate(){
            da = 0.4*base_salary;
            hra = 0.2*base_salary;
            gross_salary = base_salary + da + hra;

        }

        void display(){
            cout<<"...salary..."<<endl;
            cout<<"name : "<<name<<endl;
            cout<<"base salary : "<<base_salary<<endl;
            cout<<"DA : "<<da<<endl;
            cout<<"HRA : "<<hra<<endl;
            cout<<"Gross salary : "<<gross_salary<<endl;
        }

};

int main(){
    Employe emp1;
    emp1.emp_details();
    emp1.calculate();
    emp1.display();
}