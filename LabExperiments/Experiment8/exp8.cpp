#include <iostream>
using namespace std;

class Number
{
private:
    int value;

public:
    void setValue(int v){
        value = v;
    }
    void display(){
        cout << "Value: " << value << endl;
    }
    Number add(Number n){
        Number result;
        result.value = value + n.value;
        return result;
    }
};

int main()
{
    Number n1, n2, n3;
    n1.setValue(10);
    n2.setValue(20);
    n3 = n1.add(n2);

    cout << "First Number: ";
    n1.display();

    cout << "Second Number: ";
    n2.display();

    cout << "Sum: ";
    n3.display();

    return 0;
}
