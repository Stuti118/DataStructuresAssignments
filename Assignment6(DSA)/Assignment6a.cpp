//Develop a menu driven program for the following operations of on a Circular as well 
//as a Doubly Linked List. 
//(a) Insertion anywhere in the linked list (As a first node, as a last node, and 
//after/before a specific node). 
//(b) Deletion of a specific node, say 'Delete Node 60'. That mean the node to be 
//deleted may appear as a head node, last node or a node in between. 
//(c) Search for a node. 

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

class CircularList {
    Node* head;

public:
    CircularList() {
        head = NULL;
    }

    void insertBeginning(int value) {
        Node* newNode = new Node(value);

        if (head == NULL) {
            head = newNode;
            newNode->next = head;
            return;
        }

        Node* temp = head;

        while (temp->next != head)
            temp = temp->next;

        newNode->next = head;
        temp->next = newNode;
        head = newNode;
    }

    void insertEnd(int value) {
        Node* newNode = new Node(value);

        if (head == NULL) {
            head = newNode;
            newNode->next = head;
            return;
        }

        Node* temp = head;

        while (temp->next != head)
            temp = temp->next;

        temp->next = newNode;
        newNode->next = head;
    }

    void insertAfter(int key, int value) {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        Node* temp = head;

        do {
            if (temp->data == key) {
                Node* newNode = new Node(value);
                newNode->next = temp->next;
                temp->next = newNode;
                return;
            }

            temp = temp->next;
        } while (temp != head);

        cout << "Node not found\n";
    }

    void insertBefore(int key, int value) {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        if (head->data == key) {
            insertBeginning(value);
            return;
        }

        Node* temp = head;

        while (temp->next != head &&
               temp->next->data != key) {
            temp = temp->next;
        }

        if (temp->next == head) {
            cout << "Node not found\n";
            return;
        }

        Node* newNode = new Node(value);
        newNode->next = temp->next;
        temp->next = newNode;
    }

    void deleteNode(int key) {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        Node* temp = head;
        Node* prev = NULL;

        if (head->next == head) {
            if (head->data == key) {
                delete head;
                head = NULL;
            } else {
                cout << "Node not found\n";
            }
            return;
        }

        if (head->data == key) {
            Node* last = head;

            while (last->next != head)
                last = last->next;

            temp = head;
            head = head->next;
            last->next = head;

            delete temp;
            return;
        }

        prev = head;
        temp = head->next;

        while (temp != head && temp->data != key) {
            prev = temp;
            temp = temp->next;
        }

        if (temp == head) {
            cout << "Node not found\n";
            return;
        }

        prev->next = temp->next;
        delete temp;
    }

    void search(int key) {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        Node* temp = head;
        int pos = 1;

        do {
            if (temp->data == key) {
                cout << "Node found at position "
                     << pos << endl;
                return;
            }

            temp = temp->next;
            pos++;

        } while (temp != head);

        cout << "Node not found\n";
    }

    void display() {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        Node* temp = head;

        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != head);

        cout << head->data << endl;
    }
};

int main() {
    CircularList l;
    int choice, value, key;

    do {
    	cout<<"\nCircular Linked List Menu"<<endl;
        cout<<"1. Insert at Beginning"<<endl;
        cout<<"2. Insert at End"<<endl;
        cout<<"3. Insert Before a Node"<<endl;
        cout<<"4. Insert After a Node"<<endl;
        cout<<"5. Delete Specific Node"<<endl;
        cout<<"6. Search a Node"<<endl;
        cout<<"7. Display List"<<endl;
        cout<<"8. Exit"<<endl;
        cout<<"Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            l.insertBeginning(value);
            break;

        case 2:
            cout << "Enter value: ";
            cin >> value;
            l.insertEnd(value);
            break;

        case 3:
            cout << "Enter key and new value: ";
            cin >> key >> value;
            l.insertBefore(key, value);
            break;

        case 4:
            cout << "Enter key and new value: ";
            cin >> key >> value;
            l.insertAfter(key, value);
            break;

        case 5:
            cout << "Enter value to delete: ";
            cin >> key;
            l.deleteNode(key);
            break;

        case 6:
            cout << "Enter value to search: ";
            cin >> key;
            l.search(key);
            break;

        case 7:
            l.display();
            break;

        case 8:
            cout << "Exiting...";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 8);

    return 0;
}

