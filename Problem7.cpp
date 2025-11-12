#include <iostream>
using namespace std;

int findLargestElement(const int* arr, int size) {
    const int* maxPtr = arr;

    for (int i = 1; i < size; i++) {
        if (arr[i] > *maxPtr) {
            maxPtr = &arr[i];
        }
    }
    return *maxPtr;
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter the elements: ";
    for (int i = 0; i< n; i++) {
        cin >> arr[i];
    }
    int largestElement = findLargestElement(arr, n);
    cout << "Largest element is: " << largestElement;
    return 0;
}