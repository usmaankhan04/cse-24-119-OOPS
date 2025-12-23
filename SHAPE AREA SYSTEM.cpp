#include <iostream>
using namespace std;

class Shape {
public:
    virtual float area() = 0;
};

class Circle : public Shape {
    float r;
public:
    Circle(float radius) { r = radius; }
    float area() { return 3.14 * r * r; }
};

class Rectangle : public Shape {
    float l, b;
public:
    Rectangle(float length, float breadth) {
        l = length;
        b = breadth;
    }
    float area() { return l * b; }
};

class Square : public Shape {
    float s;
public:
    Square(float side) { s = side; }
    float area() { return s * s; }
};

int main() {
    int choice;
    cout << "1. Circle\n2. Rectangle\n3. Square\n";
    cin >> choice;

    if (choice == 1) {
        float r;
        cin >> r;
        Circle c(r);
        cout << "Area = " << c.area();
    }
    else if (choice == 2) {
        float l, b;
        cin >> l >> b;
        Rectangle r(l, b);
        cout << "Area = " << r.area();
    }
    else if (choice == 3) {
        float s;
        cin >> s;
        Square sq(s);
        cout << "Area = " << sq.area();
    }
    else {
        cout << "Invalid choice";
    }

    return 0;
}
