#include <iostream>
using namespace std;
void reverseArray(int* arr, int size) {
    int* start = arr;
    int* end = arr+size-1;
    while (start< end) {
        int temp = *start;
        *end = temp;
        start++;
        end--;
    }
}

int main() {
    int n;
    cout << "Enter number of elements: " << endl;
    cin >> n;
    int arr[n];
    cout << "Enter elements: " << endl;
    for (int i =0; i < n; i++) {
        cin>> arr[i];
    }
    reverseArray(arr, n);
    cout <<"Reversed array: " <<endl;
    for (int i = 0; i<n, i++) {
        cout << arr[i]<< " ";
    }
    cout << endl;
    return 0;
}