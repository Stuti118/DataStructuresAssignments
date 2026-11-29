//Display all the node values in a circular linked list, repeating value of head node at the 
//end too.  
//Input: 20 -> 100 -> 40 -> 80 -> 60,  
//Output:  20 100 40 80 60 20. 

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

    int n, value;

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

    cout << "Circular Linked List: ";

    if (head != NULL) {
        temp = head;

        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != head);
        cout << head->data;
    }

    return 0;
}


