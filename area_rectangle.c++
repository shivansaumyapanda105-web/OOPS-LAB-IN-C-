#include <iostream>
using namespace std;

class Rectangle {
private:
    float length;
    float width;

public:
    void dimensions(float l, float w) {
        length = l;
        width = w;
    }
    float calculate_Area() {
        return length * width;
    }

    
    void display_Area() {
        cout << "Calculated Area: " << calculate_Area() << " sq. unit" << endl;
    }
};

int main() {
    Rectangle rect;
    double len, wid;

    cout << "Enter Length: ";
    cin >> len;
    cout << "Enter Width: ";
    cin >> wid;

    rect.dimensions(len, wid);
    rect.display_Area();

    return 0;
}