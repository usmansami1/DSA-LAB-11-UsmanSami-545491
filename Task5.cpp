// UsmanSami 545491 CS-D
#include <iostream>
#include <utility>
using namespace std;

void selectionSort(int arr[], int n) {
    int comparisons = 0;
    int swaps = 0;

    for (int pass = 0; pass < n - 1; pass++) {
        int minimumIndex = pass;

        for (int i = pass + 1; i < n; i++) {
            comparisons++;

            if (arr[i] < arr[minimumIndex])
                minimumIndex = i;
        }

        if (minimumIndex != pass) {
            swap(arr[pass], arr[minimumIndex]);
            swaps++;
        }

        cout << "Pass " << pass + 1 << ": ";

        for (int i = 0; i < n; i++)
            cout << arr[i] << " ";

        cout << endl;
    }

    cout << "Comparisons: " << comparisons << endl;
    cout << "Swaps: " << swaps << endl;
}

int main() {
    int firstArray[] = {5, 1, 4, 2, 8};
    int secondArray[] = {1, 2, 4, 5, 8};
    int thirdArray[] = {8, 5, 4, 2, 1};

    cout << "First Array:\n";
    selectionSort(firstArray, 5);

    cout << "\nSecond Array:\n";
    selectionSort(secondArray, 5);

    cout << "\nThird Array:\n";
    selectionSort(thirdArray, 5);

    int repeatedArray[] = {4, 2, 4, 2, 4};
    int singleArray[] = {10};
    int emptyArray[1];

    cout << "\nRepeated Values:\n";
    selectionSort(repeatedArray, 5);

    cout << "\nSingle Element:\n";
    selectionSort(singleArray, 1);

    cout << "\nEmpty Array:\n";
    selectionSort(emptyArray, 0);

    return 0;
}
