// Implement a program demonstrating single and multilevel inheritance using a real-world example.
#include <iostream>
using namespace std;

class Person {
public:
    string name;

    void getName() {
        cout << "Enter name: ";
        cin >> name;
    }

    void displayName() {
        cout << "Name: " << name << endl;
    }
};

// Single Inheritance
class Employee : public Person {
public:
    int salary;

    void getSalary() {
        cout << "Enter salary: ";
        cin >> salary;
    }

    void displaySalary() {
        cout << "Salary: " << salary << endl;
    }
};

// Multilevel Inheritance
class Manager : public Employee {
public:
    string department;

    void getDepartment() {
        cout << "Enter department: ";
        cin >> department;
    }

    void displayDetails() {
        displayName();
        displaySalary();
        cout << "Department: " << department << endl;
    }
};

int main() {
    cout << "SINGLE INHERITANCE\n";

    Employee e;
    e.getName();
    e.getSalary();

    cout << "\nEmployee Details:\n";
    e.displayName();
    e.displaySalary();

    cout << "\nMULTILEVEL INHERITANCE\n";

    Manager m;
    m.getName();
    m.getSalary();
    m.getDepartment();

    cout << "\nManager Details:\n";
    m.displayDetails();

    return 0;
}

