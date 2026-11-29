//3. Write a program to find size of 
//i. Doubly Linked List.


#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* prev;
    Node* next;

    Node(int value) {
        data = value;
        prev = NULL;
        next = NULL;
    }
};

int main() {
    Node* head = NULL;
    Node* temp;
    Node* newNode;

    int n, value, count = 0;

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
            newNode->prev = temp;
        }
    }
    temp = head;

    while (temp != NULL) {
        count++;
        temp = temp->next;
    }

    cout << "Size of Doubly Linked List: "
         << count;

    return 0;
}

