#include <iostream>
#include <string>
using namespace std;

class University {
private:
    string universityName;

public:
    University(string name) {
        universityName = name;
    }
    class Department {
    private:
        string departmentName;
        int studentCount;

    public:
        Department(string dName, int count) {
            departmentName = dName;
            studentCount = count;
        }
        void showDetails(const University& uni) {
            cout << "University Name: " << uni.universityName << endl;
            cout << "Department Name: " << departmentName << endl;
            cout << "Student Count: " << studentCount << endl;
        }
    };
};

int main() {
    University u("ABES Engineering College");
    University::Department d("Computer Science (AI/ML)", 120);
    d.showDetails(u);

    return 0;
}

