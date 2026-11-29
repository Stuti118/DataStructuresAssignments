//4. Write a program to check if a doubly linked list of characters is palindrome or not. 


#include <iostream>
using namespace std;

class Node {
public:
    char data;
    Node* prev;
    Node* next;

    Node(char value) {
        data = value;
        prev = NULL;
        next = NULL;
    }
};

int main() {
    Node* head = NULL;
    Node* tail = NULL;
    Node* newNode;

    string str;

    cout << "Enter a string: ";
    cin >> str;

    // Create doubly linked list
    for (int i = 0; i < str.length(); i++) {
        newNode = new Node(str[i]);

        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }

    // Check palindrome
    Node* left = head;
    Node* right = tail;

    bool palindrome = true;

    while (left != NULL && right != NULL &&
           left != right && left->prev != right) {

        if (left->data != right->data) {
            palindrome = false;
            break;
        }

        left = left->next;
        right = right->prev;
    }

    if (palindrome)
        cout << "True - Palindrome";
    else
        cout << "False - Not Palindrome";

    return 0;
}

