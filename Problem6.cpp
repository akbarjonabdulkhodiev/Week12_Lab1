#include <iostream>
using namespace std;

void findMinMax(const int* arr, int size, int& minVal, int& maxVal) {
    if (size <= 0) return;

    minVal = arr[0];
    maxVal = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < minVal) minVal = arr[i];
        if (arr[i] > maxVal) maxVal = arr[i];
    }
}

int main() {
    int size;
    cout << "Enter the size of the array (max 100): ";
    cin >> size;

    if (size <= 0 || size > 100) {
        cout << "Invalid array size!" << endl;
        return 1;
    }

    int arr[100];

    cout << "Enter " << size << " elements:" << endl;
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    int min, max;
    findMinMax(arr, size, min, max);

    cout << "Minimum value: " << min << endl;
    cout << "Maximum value: " << max << endl;

    return 0;
}
