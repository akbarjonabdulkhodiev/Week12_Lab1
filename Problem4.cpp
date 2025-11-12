#include <iostream>
using namespace std;

int sumArray(int* arr, int size) {
    int sum = 0;
    int* ptr = arr;

    for (int i = 0; i < size; i++) {
        sum += *ptr;
        ptr++;
    }

    return sum;
}

int main() {
    int size;

    cout << "Enter the number of elements: ";
    cin >> size;

    int* arr = new int[size];

    cout << "Enter " << size << " integers:\n";
    for (int i = 0; i < size; i++) {
        cin >> *(arr + i);
    }

    cout << "Sum of array elements: " << sumArray(arr, size) << endl;

    delete[] arr;
    return 0;
}
