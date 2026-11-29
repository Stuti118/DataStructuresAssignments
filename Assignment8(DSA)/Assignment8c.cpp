//3. Write a program for binary search tree (BST) having functions for the following 
//operations: 
//(a) Insert an element (no duplicates are allowed), 
//(b) Delete an existing element, 
//(c) Maximum depth of BST 
//(d) Minimum depth of  

#include <iostream>
#include <algorithm>
using namespace std;

class Node {
public:
    int data;
    Node *left, *right;

    Node(int value) {
        data = value;
        left = right = NULL;
    }
};

Node* insert(Node* root, int value) {
    if (root == NULL)
        return new Node(value);

    if (value < root->data)
        root->left = insert(root->left, value);

    else if (value > root->data)
        root->right = insert(root->right, value);

    else
        cout << "Duplicate value not allowed\n";

    return root;
}

// Find minimum node
Node* findMin(Node* root) {
    while (root != NULL && root->left != NULL)
        root = root->left;

    return root;
}

Node* deleteNode(Node* root, int key) {
    if (root == NULL)
        return NULL;

    if (key < root->data) {
        root->left = deleteNode(root->left, key);
    }
    else if (key > root->data) {
        root->right = deleteNode(root->right, key);
    }
    else {
        if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        }

        if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        Node* temp = findMin(root->right);

        root->data = temp->data;

        root->right = deleteNode(root->right,
                                 temp->data);
    }

    return root;
}

int maxDepth(Node* root) {
    if (root == NULL)
        return 0;

    return 1 + max(maxDepth(root->left),
                   maxDepth(root->right));
}

int minDepth(Node* root) {
    if (root == NULL)
        return 0;

    if (root->left == NULL)
        return 1 + minDepth(root->right);

    if (root->right == NULL)
        return 1 + minDepth(root->left);

    return 1 + min(minDepth(root->left),
                   minDepth(root->right));
}

void inorder(Node* root) {
    if (root == NULL)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = NULL;
    int choice, value;

    do {
        cout << "\n--- BST MENU ---\n";
        cout << "1. Insert Element\n";
        cout << "2. Delete Element\n";
        cout << "3. Maximum Depth\n";
        cout << "4. Minimum Depth\n";
        cout << "5. Display BST\n";
        cout << "6. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            root = insert(root, value);
            break;

        case 2:
            cout << "Enter value to delete: ";
            cin >> value;

            if (root != NULL) {
                root = deleteNode(root, value);
                cout << "Deletion operation completed\n";
            } else {
                cout << "Tree is empty\n";
            }
            break;

        case 3:
            cout << "Maximum Depth: "
                 << maxDepth(root) << endl;
            break;

        case 4:
            cout << "Minimum Depth: "
                 << minDepth(root) << endl;
            break;

        case 5:
            cout << "Inorder: ";
            inorder(root);
            cout << endl;
            break;

        case 6:
            cout << "Exiting...";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 6);

    return 0;
}

