// UsmanSami 545491 CS-D

#include <iostream>
#include <utility>
using namespace std;

void maxHeapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(arr[i], arr[largest]);
        maxHeapify(arr, n, largest);
    }
}

void buildMaxHeap(int arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--)
        maxHeapify(arr, n, i);
}

int main() {
    int arr[] = {35, 12, 43, 8, 51, 27, 19};
    int n = 7;

    cout << "Original Array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    buildMaxHeap(arr, n);

    cout << "\nMax Heap: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    bool valid = true;

    for (int i = 0; i < n / 2; i++) {
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && arr[i] < arr[left])
            valid = false;

        if (right < n && arr[i] < arr[right])
            valid = false;
    }

    cout << "\nHeap Property: ";
    cout << (valid ? "Valid" : "Invalid");

    int singleArray[] = {10};
    int repeatedArray[] = {5, 5, 5, 5, 5};

    
    buildMaxHeap(singleArray, 1);
    cout << "\n\nSingle Element: " << singleArray[0];
    
    buildMaxHeap(repeatedArray, 5);
    cout << "\nRepeated Values: ";
    for (int i = 0; i < 5; i++)
    cout << repeatedArray[i] << " ";
    
    buildMaxHeap(arr, 0);
    cout << "\nEmpty Array" << endl;

    return 0;
}
