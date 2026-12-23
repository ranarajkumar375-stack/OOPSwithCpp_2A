#include <iostream>
using namespace std;

class Complex {
    int real, imag;

public:
    Complex(int r = 0, int i = 0) {
        real = r;
        imag = i;
    }

    Complex operator-() {
        return Complex(-real, -imag);
    }

    Complex operator+(Complex c) {
        return Complex(real + c.real, imag + c.imag);
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1(5, 3), c2(2, 4);
    Complex c3 = c1 + c2;
    Complex c4 = -c1;
    cout << "Binary Operator Overloading : ";
    c3.display();

    cout << "Unary Operator Overloading : ";
    c4.display();

    return 0;
}