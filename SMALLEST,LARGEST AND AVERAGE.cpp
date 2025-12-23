#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "Enter number of values: ";
    cin >> N;

    if (N <= 0) {
        cout << "Invalid input";
        return 0;
    }

    double num, sum = 0, smallest, largest;

    for (int i = 1; i <= N; i++) {
        cout << "Enter value " << i << ": ";
        cin >> num;

        sum += num;

        if (i == 1) {
            smallest = largest = num;
        } else {
            if (num < smallest) smallest = num;
            if (num > largest)  largest = num;
        }
    }

    cout << "\nSmallest: " << smallest << endl;
    cout << "Largest: " << largest << endl;
    cout << "Average: " << sum / N << endl;

    return 0;
}
