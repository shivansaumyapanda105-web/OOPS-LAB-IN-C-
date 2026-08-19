// STORE AND DISPLAY NEW PRODUCT USING NEW AND DELETE 

#include <iostream>
#include <string>
using namespace std;

struct Product {
    int id;
    string name;
    int quantity;
    double unitPrice;
};

int main() {
    int numProducts;

    cout << "Enter the number of new warehouse products: ";
    cin >> numProducts;

    Product* warehouse = new Product[numProducts];

    
    cout << "\n--- Enter Product Details ---\n";
    for (int i = 0; i < numProducts; ++i) {
        warehouse[i].id = 101 + i;
        cout << "Product ID: " << warehouse[i].id << endl;
        cout << "Enter Name: ";
        cin>> warehouse[i].name;
        cout << "Enter Quantity: ";
        cin >> warehouse[i].quantity;
        cout << "Enter Unit Price : ";
        cin >> warehouse[i].unitPrice;
        cout << endl;
    }

    
    
    cout << " ------ WAREHOUSE ARRIVALS -------  \n";
    
    for (int i = 0; i < numProducts; ++i) {
        cout << "ID: " << warehouse[i].id 
             << " | Name : " << warehouse[i].name 
             << " | Qty : " << warehouse[i].quantity 
             << " | Price_per_unit : " << warehouse[i].unitPrice << endl;
    }

    delete[] warehouse;
    cout << " Memory  deallocated.";

    return 0;
}/* SAMPLE OUTPUT
Enter the number of new warehouse products: 3

--- Enter Product Details ---
Product ID: 101
Enter Name: TIDE
Enter Quantity: 2000
Enter Unit Price : 50

Product ID: 102
Enter Name: TOOTH_PASTE
Enter Quantity: 4000
Enter Unit Price : 30

Product ID: 103
Enter Name: TOOTH_BRUSH
Enter Quantity: 3000 
Enter Unit Price : 20

 ------ WAREHOUSE ARRIVALS -------  
ID: 101 | Name : TIDE | Qty : 2000 | Price_per_unit : 50
ID: 102 | Name : TOOTH_PASTE | Qty : 4000 | Price_per_unit : 30
ID: 103 | Name : TOOTH_BRUSH | Qty : 3000 | Price_per_unit : 20
 Memory  deallocated.
*/