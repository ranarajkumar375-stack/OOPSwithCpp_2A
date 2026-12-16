#include <iostream>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;
    static int studentCount;

public:
    void setDetails(int r, string n)
    {
        rollNo = r;
        name = n;
        studentCount++;
    }
    static void displayCount()
    {
        cout << "Total Students: " << studentCount << endl;
    }
    friend void displayStudent(Student s);
};
int Student::studentCount = 0;
void displayStudent(Student s)
{
    cout << "Roll Number: " << s.rollNo << endl;
    cout << "Name: " << s.name << endl;
}

int main()
{
    Student s1, s2;
    s1.setDetails(101, "Raj");
    s2.setDetails(102, "Aman");
    cout << "Student 1 Details:" << endl;
    displayStudent(s1);

    cout << "\nStudent 2 Details:" << endl;
    displayStudent(s2);
    cout << endl;
    Student::displayCount();

    return 0;
}
