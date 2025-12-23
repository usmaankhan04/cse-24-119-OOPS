#include <iostream>
using namespace std;

class Employee {
protected:
    string name;
    int empID;
    float basicPay;

public:
    void getData() {
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter ID: ";
        cin >> empID;

        cout << "Enter Basic Pay: ";
        cin >> basicPay;
    }
};

class Salary : public Employee {
    float hra, da, pf, netSalary;

public:
    void calculate() {
        hra = 0.20 * basicPay;
        da  = 0.10 * basicPay;
        pf  = 0.05 * basicPay;

        netSalary = basicPay + hra + da - pf;
    }

    void display() {
        cout << "\nSalary Details\n";
        cout << "Name: " << name << endl;
        cout << "ID: " << empID << endl;
        cout << "Net Salary: Rs. " << netSalary << endl;
    }
};

int main() {
    Salary emp;

    emp.getData();
    emp.calculate();
    emp.display();

    return 0;
}
