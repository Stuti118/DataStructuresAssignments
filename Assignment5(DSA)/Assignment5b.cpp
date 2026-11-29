//Write a program to count the number of occurrences of a given key in a singly linked 
//list and then delete all the occurrences.
//Input: Linked List : 1->2->1->2->1->3->1 , key: 1 
//Output: Count: 4 , Updated Linked List: 2->2->3.

#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

int main() {
    Node* head = NULL;
    Node* temp;
    Node* newNode;

    int n, key, count = 0;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        int value;
        cout << "Enter value: ";
        cin >> value;

        newNode = new Node(value);

        if (head == NULL) {
            head = newNode;
        } else {
            temp = head;

            while (temp->next != NULL)
                temp = temp->next;

            temp->next = newNode;
        }
    }

    cout << "Enter key: ";
    cin >> key;

    temp = head;
    Node* prev = NULL;

    while (temp != NULL) {
        if (temp->data == key) {
            count++;

            if (prev == NULL) {
                head = temp->next;
                delete temp;
                temp = head;
            } else {
                prev->next = temp->next;
                delete temp;
                temp = prev->next;
            }
        } else {
            prev = temp;
            temp = temp->next;
        }
    }

    cout << "Count: " << count << endl;

    cout << "Updated Linked List: ";

    temp = head;

    while (temp != NULL) {
        cout << temp->data;

        if (temp->next != NULL)
            cout << "->";

        temp = temp->next;
    }

    cout << endl;

    return 0;
}

