//6. Implement priority queues using heaps.

#include <iostream>
using namespace std;

class PriorityQueue {
    int heap[100];
    int size;

public:
    PriorityQueue() {
        size = 0;
    }

    void insert(int value) {
        if (size == 100) {
            cout << "Priority Queue is full\n";
            return;
        }

        int i = size;
        heap[size] = value;
        size++;

        while (i > 0 && heap[(i - 1) / 2] < heap[i]) {
            swap(heap[i], heap[(i - 1) / 2]);
            i = (i - 1) / 2;
        }

        cout << "Element inserted\n";
    }

    void deleteMax() {
        if (size == 0) {
            cout << "Priority Queue is empty\n";
            return;
        }

        cout << "Deleted element: " << heap[0] << endl;

        heap[0] = heap[size - 1];
        size--;

        int i = 0;

        while (true) {
            int largest = i;
            int left = 2 * i + 1;
            int right = 2 * i + 2;

            if (left < size &&
                heap[left] > heap[largest])
                largest = left;

            if (right < size &&
                heap[right] > heap[largest])
                largest = right;

            if (largest == i)
                break;

            swap(heap[i], heap[largest]);
            i = largest;
        }
    }

    void peek() {
        if (size == 0) {
            cout << "Priority Queue is empty\n";
            return;
        }

        cout << "Highest Priority Element: "
             << heap[0] << endl;
    }

    void display() {
        if (size == 0) {
            cout << "Priority Queue is empty\n";
            return;
        }

        cout << "Priority Queue: ";

        for (int i = 0; i < size; i++)
            cout << heap[i] << " ";

        cout << endl;
    }
};

int main() {
    PriorityQueue pq;
    int choice, value;

    do {
        cout << "\n--- PRIORITY QUEUE MENU ---\n";
        cout << "1. Insert Element\n";
        cout << "2. Delete Highest Priority\n";
        cout << "3. Peek Highest Priority\n";
        cout << "4. Display Priority Queue\n";
        cout << "5. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            pq.insert(value);
            break;

        case 2:
            pq.deleteMax();
            break;

        case 3:
            pq.peek();
            break;

        case 4:
            pq.display();
            break;

        case 5:
            cout << "Exiting...";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 5);

    return 0;
}

