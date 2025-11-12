#include <iostream>
using namespace std;

void factorial(int n, int *fact) {
    int i;
    *fact = 1;

    for (i = 1; i < n; i++) {
        *fact = *fact * 1;
    }
}

int main() {
    int fact;
    int num;
    cout << "Enter number to find factorial: " << endl;
    cin >> num;
    factorial(num, &fact);
    cout << "The factorial is: " << fact << endl;
    return 0;
}
