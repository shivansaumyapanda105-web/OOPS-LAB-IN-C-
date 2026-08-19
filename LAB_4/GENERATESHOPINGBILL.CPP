// GENERATE SHOPING BILL USING ASSIGNMENT OPERATOR

#include <iostream>
using namespace std;

int main() {
    double totalBill = 0.0;
    
    double PC ;
    cout<<"Enter the amount of PC :";
    cin>>PC;
    double MOUSE ;
    cout<<"Enter the amount of mouse :";
    cin>>MOUSE;
    double KEYBOARD ;
    cout<<"Enter the amount of keyboard :";
    cin>>KEYBOARD;

    
    totalBill += PC;
    totalBill += MOUSE ;   
    totalBill += KEYBOARD;

    cout << " ----- SHOPPING RECEIPT ----- \n";
    cout << " TOTAL_BILL IS    :    $" << totalBill << endl;

    
    double discount = totalBill;
    discount *= 0.10;
    totalBill -= discount;     
    cout << "Discount (10%):     -$" << discount << endl;

    
    double tax = totalBill;
    tax *= 0.09;              
    totalBill += tax;          
    cout << "Sales Tax (9%):     + $" << tax << endl;

    cout << "---------------------------------\n";
    cout << "FINAL AMOUNT DUE:    $" << totalBill << endl;
    

    return 0;
}/* ---- SAMPLE OUTPUT ---- 
Enter the amount of PC :1000
Enter the amount of mouse :60
Enter the amount of keyboard :200
 ----- SHOPPING RECEIPT ----- 
 TOTAL_BILL IS    :    $1260
Discount (10%):     -$126
Sales Tax (9%):     + $102.06
---------------------------------
FINAL AMOUNT DUE:    $1236.06
*/