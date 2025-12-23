#include <iostream>
using namespace std;

class Student {
public:
    virtual void calculateResult(int marks) = 0;
};

class Undergraduate : public Student {
public:
    void calculateResult(int marks) {
        cout << "Undergraduate Result: ";
        if (marks >= 40)
            cout << "PASS\n";
        else
            cout << "FAIL\n";
    }
};

class Postgraduate : public Student {
public:
    void calculateResult(int marks) {
        cout << "Postgraduate Result: ";
        if (marks >= 50)
            cout << "PASS\n";
        else
            cout << "FAIL\n";
    }
};

int main() {
    int choice, marks;

    cout << "1. Undergraduate\n2. Postgraduate\n";
    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter marks: ";
    cin >> marks;

    if (choice == 1) {
        Undergraduate ug;
        ug.calculateResult(marks);
    }
    else if (choice == 2) {
        Postgraduate pg;
        pg.calculateResult(marks);
    }
    else {
        cout << "Invalid choice";
    }

    return 0;
}
