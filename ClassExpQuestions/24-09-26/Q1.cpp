// Create a class Student containing rollNo, name, and CGPA. Provide overloaded constructors to
// create a student either with only rollNo and name, or with all three details.
// Create an instance method updateCGPA(double cgpa) that uses the this pointer to distinguish between the data member and parameter.
// Inside Student, create a nested class Address containing city and state, and provide a method to display the student's address.
// In main(), create an array of at least 5 Student objects, initialize them using different constructors, update selected students' CGPA, and display complete information.
// --> Concepts Covered: Constructor Overloading, Nested Class, Array of Objects, this Pointer.

#include <iostream>
using namespace std;

class Student {
    private:
    int rollNo;
    string name;
    double cgpa;

    public:
    Student(int rollNo, string name) {
        this->rollNo = rollNo;
        this->name = name;
        cgpa = 0.0;
    }
    Student(int rollNo, string name, double cgpa) {
        this->rollNo = rollNo;
        this->name = name;
        this->cgpa = cgpa;
    }
    void updateCGPA(double cgpa) {
        this->cgpa = cgpa;
    }
    class Address {
         private:
        string city;
        string state;

        public:
        Address(string city, string state) {
            this->city = city;
            this->state = state;
        }
        void displayAddress() {
            cout << "Address: " << city << ", " << state << endl;
        }
    };
    void display() {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "CGPA: " << cgpa << endl;
    }
};
int main() {
    Student students[5] = {
        Student(101, "Raj"),
        Student(102, "Aman", 8.5),
        Student(103, "Riya"),
        Student(104, "Neha", 9.1),
        Student(105, "Karan")
    };
    students[0].updateCGPA(8.2);
    students[2].updateCGPA(7.8);
    students[4].updateCGPA(8.9);
    cout << "----- Student Information -----" << endl;

    for (int i = 0; i < 5; i++) {
        cout << "\nStudent " << i + 1 << endl;
        students[i].display();
    }
    cout << "\n----- Student Addresses -----" << endl;

    Student::Address address1("Ghaziabad", "Uttar Pradesh");
    Student::Address address2("Delhi", "Delhi");

    cout << "\nStudent 1 ";
    address1.displayAddress();

    cout << "Student 2 ";
    address2.displayAddress();

    return 0;
}
