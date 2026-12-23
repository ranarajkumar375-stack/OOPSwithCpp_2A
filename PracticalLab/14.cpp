#include <iostream>
using namespace std;

class Employee {
public:
    void showEmployee() {
        cout << "Employee Details" << endl;
    }
};

class Manager : public Employee {
public:
    void showManager() {
        cout << "I am a Manager" << endl;
    }
};

class Director : public Manager {
public:
    void showDirector() {
        cout << "I am a Director" << endl;
    }
};

int main() {
    Manager m;
    cout << "Single Inheritance:" << endl;
    m.showEmployee();
    m.showManager();

    Director d1;
    cout << "\nMultilevel Inheritance:" << endl;
    d1.showEmployee();
    d1.showManager();
    d1.showDirector();

    return 0;
}