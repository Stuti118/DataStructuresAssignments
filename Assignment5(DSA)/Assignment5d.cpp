//Write a program to reverse a linked list.
//Input: 1->2->3->4->NULL 
//Output: 4->3->2->1->NULL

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

    int n;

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

    Node* prev = NULL;
    Node* current = head;
    Node* nextNode = NULL;

    while (current != NULL) {
        nextNode = current->next;

        current->next = prev;

        prev = current;
        current = nextNode;
    }

    head = prev;

    cout << "Reversed Linked List: ";

    temp = head;

    while (temp != NULL) {
        cout << temp->data << "->";
        temp = temp->next;
    }

    cout << "NULL";

    return 0;
}

