// Develop a program to demonstrate type conversion between basic data types and user-defined classes.


#include <iostream>
using namespace std;

class Number {
    int x;

public:
    // Basic type to class type
    Number(int a) {
        x = a;
    }

    // Class type to basic type
    operator int() {
        return x;
    }

    void display() {
        cout << "Value of x = " << x << endl;
    }
};

int main() {
    int a = 10;

    // Basic type to class type
    Number n = a;

    cout << "Basic to User-defined conversion:\n";
    n.display();

    // Class type to basic type
    int b = n;

    cout << "\nUser-defined to Basic conversion:\n";
    cout << "Value of b = " << b << endl;

    return 0;
}

