// UsmanSami 545491 CS-D

#include <iostream>
#include <utility>
using namespace std;

struct Job {
    int id;
    int priority;
};

bool insertJob(Job heap[], int& size, int capacity, Job item) {
    if (size == capacity)
        return false;

    int index = size;
    heap[index] = item;
    size++;

    while (index > 0) {
        int parent = (index - 1) / 2;

        if (heap[index].priority > heap[parent].priority) {
            swap(heap[index], heap[parent]);
            index = parent;
        } else {
            break;
        }
    }

    return true;
}

bool peekJob(const Job heap[], int size, Job& item) {
    if (size == 0)
        return false;

    item = heap[0];
    return true;
}

bool removeJob(Job heap[], int& size, Job& item) {
    if (size == 0)
        return false;

    item = heap[0];
    heap[0] = heap[size - 1];
    size--;

    int index = 0;

    while (true) {
        int largest = index;
        int left = 2 * index + 1;
        int right = 2 * index + 2;

        if (left < size &&
            heap[left].priority > heap[largest].priority)
            largest = left;

        if (right < size &&
            heap[right].priority > heap[largest].priority)
            largest = right;

        if (largest == index)
            break;

        swap(heap[index], heap[largest]);
        index = largest;
    }

    return true;
}

int main() {
    const int capacity = 20;
    Job heap[capacity];
    Job item;
    int size = 0;
    int choice;

    do {
        cout << "\n1. Insert";
        cout << "\n2. Peek";
        cout << "\n3. Remove";
        cout << "\n4. Display";
        cout << "\n5. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Job ID: ";
                cin >> item.id;

                cout << "Enter Priority: ";
                cin >> item.priority;

                if (insertJob(heap, size, capacity, item))
                    cout << "Job Inserted Successfully\n";
                else
                    cout << "Queue is Full\n";

                break;

            case 2:
                if (peekJob(heap, size, item)) {
                    cout << "Job ID: " << item.id;
                    cout << "\nPriority: " << item.priority << endl;
                } else {
                    cout << "Queue is Empty\n";
                }

                break;

            case 3:
                if (removeJob(heap, size, item)) {
                    cout << "Removed Job ID: " << item.id;
                    cout << "\nPriority: " << item.priority << endl;
                } else {
                    cout << "Queue is Empty\n";
                }

                break;

            case 4:
                if (size == 0) {
                    cout << "Queue is Empty\n";
                } else {
                    cout << "\nJobs in Heap Order:\n";

                    for (int i = 0; i < size; i++) {
                        cout << "ID: " << heap[i].id;
                        cout << " Priority: " << heap[i].priority << endl;
                    }
                }

                break;

            case 5:
                cout << "Program Ended\n";
                break;

            default:
                cout << "Invalid Choice\n";
        }

    } while (choice != 5);

    return 0;
}
