//5. Write a program to check if a linked list is Circular Linked List or not. 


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

    int n, value, choice;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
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

    cout << "Make list circular? (1 = Yes, 0 = No): ";
    cin >> choice;

    if (head != NULL && choice == 1) {
        temp = head;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = head;
    }

    if (head == NULL) {
        cout << "List is empty";
        return 0;
    }

    temp = head;

    while (temp != NULL && temp->next != head) {
        temp = temp->next;
    }

    if (temp != NULL)
        cout << "It is a Circular Linked List";
    else
        cout << "It is not a Circular Linked List";

    return 0;
}

