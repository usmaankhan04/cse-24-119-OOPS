#include <iostream>
using namespace std;

class Number {
    float x;

public:
    void getData() {
        cin >> x;
    }

    Number operator + (Number obj) { return Number{x + obj.x}; }
    Number operator - (Number obj) { return Number{x - obj.x}; }
    Number operator * (Number obj) { return Number{x * obj.x}; }
    Number operator / (Number obj) { return Number{x / obj.x}; }
    bool operator == (Number obj) { return x == obj.x; }

    void display() { cout << x << endl; }

    Number(float val = 0) { x = val; }
};

int main() {
    Number n1, n2;

    n1.getData();
    n2.getData();

    cout << (n1 + n2).display();
    cout << (n1 - n2).display();
    cout << (n1 * n2).display();
    cout << (n1 / n2).display();

    if (n1 == n2)
        cout << "Both objects are equal.\n";
    else
        cout << "Objects are NOT equal.\n";

    return 0;
}
