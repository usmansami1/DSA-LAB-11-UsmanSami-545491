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

void heapSort(int arr[], int n) {
    buildMaxHeap(arr, n);

    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);

        maxHeapify(arr, i, 0);

        cout << "Array: ";

        for (int j = 0; j < n; j++) {
            if (j == i)
                cout << "| ";

            cout << arr[j] << " ";
        }

        cout << endl;
    }
}

int main() {
    int arr[] = {35, 12, 43, 8, 51, 27, 19};
    int n = 7;

    cout << "Original Array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    cout << "\n\nHeap Sort:\n";
    heapSort(arr, n);

    cout << "\nSorted Array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    int sortedArray[] = {1, 2, 3, 4, 5};
    int reverseArray[] = {5, 4, 3, 2, 1};
    int repeatedArray[] = {4, 4, 2, 2, 1};
    int singleArray[] = {10};

    cout << "\n\nAlready Sorted Array:\n";
    heapSort(sortedArray, 5);

    cout << "\nReverse Sorted Array:\n";
    heapSort(reverseArray, 5);

    cout << "\nRepeated Values Array:\n";
    heapSort(repeatedArray, 5);

    cout << "\nSingle Element Array:\n";
    heapSort(singleArray, 1);

    cout << "\nEmpty Array:\n";
    heapSort(arr, 0);

    return 0;
}
