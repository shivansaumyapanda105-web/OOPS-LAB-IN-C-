//Think of a Building and a House. When a House object is created, the Building part must be constructed first.
// When it is destroyed, the House part is destroyed first.

#include <iostream>
using namespace std;

class Building {
public:
    Building() {
        cout << "Building is constructed" << endl;
    }

    ~Building() {
        cout << "Building is destroyed" << endl;
    }
};

class House : public Building {
public:
    House() {
        cout << "House is constructed" << endl;
    }

    ~House() {
        cout << "House is destroyed" << endl;
    }
};

int main() {
    House h;

    return 0;
}