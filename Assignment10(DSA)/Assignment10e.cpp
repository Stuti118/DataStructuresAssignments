//5. Given a linked list, determine whether it contains a loop (cycle) using a hash set.
//A loop exists if some node’s next pointer points to a previous node in the list.

#include <iostream>
#include <unordered_set>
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

bool detectLoop(Node* head) {
    unordered_set<Node*> s;

    Node* temp = head;

    while (temp != NULL) {
        if (s.find(temp) != s.end())
            return true;

        s.insert(temp);

        temp = temp->next;
    }

    return false;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);

    head->next->next->next->next =
        head->next;

    if (detectLoop(head))
        cout << "true - Loop Exists";
    else
        cout << "false - No Loop";

    return 0;
}

