#include <iostream>
using namespace std;

class Calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }
    float add(float a, float b)
    {
        return a + b;
    }
    double add(double a, double b)
    {
        return a + b;
    }

    int add(int a, int b, int c)
    {
        return a + b + c;
    }
    int subtract(int a, int b)
    {
        return a - b;
    }
    float subtract(float a, float b)
    {
        return a - b;
    }
};

int main()
{
    Calculator obj;
    cout << "Addition of integers: " << obj.add(10, 20) << endl;
    cout << "Addition of float values: " << obj.add(10.5f, 20.5f) << endl;
    cout << "Addition of double values: " << obj.add(10.25, 20.75) << endl;
    cout << "Addition of three integers: " << obj.add(10, 20, 30) << endl;
    cout << "Subtraction of integers: " << obj.subtract(20, 10) << endl;
    cout << "Subtraction of float values: " << obj.subtract(20.5f, 10.5f) << endl;
    return 0;
}
