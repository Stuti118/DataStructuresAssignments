//3. Write a program to find size of 
//ii. Circular Linked List. 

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

    int n, value, count = 0;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter value: ";
        cin >> value;

        newNode = new Node(value);

        if (head == NULL) {
            head = newNode;
            newNode->next = head;
        } else {
            temp = head;

            while (temp->next != head)
                temp = temp->next;

            temp->next = newNode;
            newNode->next = head;
        }
    }

    if (head != NULL) {
        temp = head;

        do {
            count++;
            temp = temp->next;
        } while (temp != head);
    }

    cout << "Size of Circular Linked List: "
         << count;

    return 0;
}

