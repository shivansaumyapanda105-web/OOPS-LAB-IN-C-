// ENTER THE LIST OF NEW EMPLOYEES AND THEIR SALARY

#include <iostream>
#include <string>
using namespace std;

struct Employee {
    int empId;
    string name;
    double salary;
};

int main() {
    int no;

    cout << "Enter the number of new employees : ";
    cin >> no;

    
    Employee* employees = new Employee[no];

    // Input employee records
    for (int i = 0; i < no; ++i) {
        cout << "\n--- Employee " << (i + 1) << " ---\n";
        employees[i].empId = 2026001 + i;
        cout << "Assigned ID: " << employees[i].empId << endl;
        cout << "Enter Name: ";
        cin>> employees[i].name;
        cout << "Enter Salary : ";
        cin >> employees[i].salary;
    }

    
    
    cout << "----- NEW EMPLOYEE SALARY ROSTER ----- \n";
    
    
    double totalPayroll = 0.0;
    for (int i = 0; i < no; ++i) {
        cout << "ID: " << employees[i].empId 
             << " | Name: " <<  employees[i].name 
             << " | Salary: $" << employees[i].salary << endl;
    }
    
    delete[] employees;

    cout << " Employee memory successfully freed.\n";

    return 0;
}
/* SAMPLE OUTPUT
Enter the number of new employees : 2

--- Employee 1 ---
Assigned ID: 2026001
Enter Name: SAM
Enter Salary : 30000

--- Employee 2 ---
Assigned ID: 2026002
Enter Name: JIM
Enter Salary : 40000
----- NEW EMPLOYEE SALARY ROSTER ----- 
ID: 2026001 | Name: SAM | Salary: $30000
ID: 2026002 | Name: JIM | Salary: $40000
 Employee memory successfully freed.
*/