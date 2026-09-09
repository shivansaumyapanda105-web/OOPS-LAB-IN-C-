#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() {
        cout << "Area of shape" << endl;
    }
};

class Rectangle : public Shape {
public:
    void area() override {
        float length, width;
        cout << "Enter length of rectangle: ";
        cin >> length;
        cout << "Enter width of rectangle: ";
        cin >> width;
        cout << "Rectangle area = " << length * width << endl;
    }
};

class Circle : public Shape {
public:
    void area() override {
        float radius;
        cout << "Enter radius of circle: ";
        cin >> radius;
        cout << "Circle area = " << 3.14159 * radius * radius << endl;
    }
};

int main() {
    Shape *ptr;
    Rectangle r;
    Circle c;

    cout << "--- Rectangle ---" << endl;
    ptr = &r;
    ptr->area();

    cout << "\n--- Circle ---" << endl;
    ptr = &c;
    ptr->area();

    return 0;
}
/*------SAMPLE OUTPUT------
--- Rectangle ---
Enter length of rectangle: 4
Enter width of rectangle: 2
Rectangle area = 8

--- Circle ---
Enter radius of circle: 4
Circle area = 50.2654
*/