// Design a program to illustrate function overriding in derived classes.

#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    void sound() {
        cout << "Animal makes a sound." << endl;
    }
};

// Derived class 1
class Dog : public Animal {
public:
    void sound() {
        cout << "Dog barks." << endl;
    }
};

// Derived class 2
class Cat : public Animal {
public:
    void sound() {
        cout << "Cat meows." << endl;
    }
};

int main() {
    Animal a;
    Dog d;
    Cat c;

    cout << "Base Class:\n";
    a.sound();

    cout << "\nDerived Class:\n";
    d.sound();
    c.sound();

    return 0;
}

