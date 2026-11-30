// UsmanSami 545491 CS-D
#include <iostream>
#include <utility>
using namespace std;

void bubbleSort(int arr[], int n) {
    int comparisons = 0;
    int swaps = 0;

    for (int pass = 0; pass < n - 1; pass++) {
        for (int i = 0; i < n - pass - 1; i++) {
            comparisons++;

            if (arr[i] > arr[i + 1]) {
                swap(arr[i], arr[i + 1]);
                swaps++;
            }
        }

        cout << "Pass " << pass + 1 << ": ";

        for (int i = 0; i < n; i++)
            cout << arr[i] << " ";

        cout << endl;
    }

    cout << "Comparisons: " << comparisons << endl;
    cout << "Swaps: " << swaps << endl;
}

void bubbleSortOptimized(int arr[], int n) {
    int comparisons = 0;
    int swaps = 0;

    for (int pass = 0; pass < n - 1; pass++) {
        bool swapped = false;

        for (int i = 0; i < n - pass - 1; i++) {
            comparisons++;

            if (arr[i] > arr[i + 1]) {
                swap(arr[i], arr[i + 1]);
                swaps++;
                swapped = true;
            }
        }

        cout << "Pass " << pass + 1 << ": ";

        for (int i = 0; i < n; i++)
            cout << arr[i] << " ";

        cout << endl;

        if (!swapped)
            break;
    }

    cout << "Comparisons: " << comparisons << endl;
    cout << "Swaps: " << swaps << endl;
}

int main() {
    int firstArray1[] = {5, 1, 4, 2, 8};
    int firstArray2[] = {5, 1, 4, 2, 8};

    int secondArray1[] = {1, 2, 4, 5, 8};
    int secondArray2[] = {1, 2, 4, 5, 8};

    int thirdArray1[] = {8, 5, 4, 2, 1};
    int thirdArray2[] = {8, 5, 4, 2, 1};

    cout << "First Array - Normal Bubble Sort\n";
    bubbleSort(firstArray1, 5);

    cout << "\nFirst Array - Optimized Bubble Sort\n";
    bubbleSortOptimized(firstArray2, 5);

    cout << "\nSecond Array - Normal Bubble Sort\n";
    bubbleSort(secondArray1, 5);

    cout << "\nSecond Array - Optimized Bubble Sort\n";
    bubbleSortOptimized(secondArray2, 5);

    cout << "\nThird Array - Normal Bubble Sort\n";
    bubbleSort(thirdArray1, 5);

    cout << "\nThird Array - Optimized Bubble Sort\n";
    bubbleSortOptimized(thirdArray2, 5);

    int repeatedArray[] = {4, 2, 4, 2, 4};
    int singleArray[] = {10};
    int emptyArray[1];

    cout << "\nRepeated Values:\n";
    bubbleSort(repeatedArray, 5);

    cout << "\nSingle Element:\n";
    bubbleSort(singleArray, 1);

    cout << "\nEmpty Array:\n";
    bubbleSort(emptyArray, 0);

    return 0;
}
