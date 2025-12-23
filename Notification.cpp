#include <iostream>
using namespace std;

class Notification {
public:
    virtual void send() = 0;
};

class EmailNotification : public Notification {
public:
    void send() {
        cout << "Email Notification Sent" << endl;
    }
};

class SMSNotification : public Notification {
public:
    void send() {
        cout << "SMS Notification Sent" << endl;
    }
};

class AppNotification : public Notification {
public:
    void send() {
        cout << "App Notification Sent" << endl;
    }
};

int main() {
    int choice;
    cout << "Choose Notification Type:\n";
    cout << "1. Email\n2. SMS\n3. App\n";
    cin >> choice;

    if (choice == 1) {
        EmailNotification e;
        e.send();
    }
    else if (choice == 2) {
        SMSNotification s;
        s.send();
    }
    else if (choice == 3) {
        AppNotification a;
        a.send();
    }
    else {
        cout << "Invalid choice";
    }

    return 0;
}
