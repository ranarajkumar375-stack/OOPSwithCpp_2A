#include <iostream>
#include <string>
using namespace std;

class Student {
    private:
    string name;
    int age;

    public:
    Student(){
        name = "Raj";
        age = 21;
        cout << "Default constructor: ";
    }
    Student(string i , int n){
        name = i;
        age = n;
        cout << "Parameter Constructor: ";
    }
    Student(const Student& obj) {
        name = obj.name;
        age = obj.age;
        cout << "Copy constructor called for "
             << name << "." << endl;
    }
    ~Student() {
        cout << "Destructor called for "
             << name << "." << endl;
    }
    void display(){
        cout << "Name: " << name << "\nAge: " << age << endl;
    }
};
int main() {
    Student s1;              
    s1.display();
    Student s2("Vikas", 25);   
    s2.display();
    Student s3(s2);    
    s3.display();
    Student s4("Vivek", 22);
    s4.display();
    return 0;
}

