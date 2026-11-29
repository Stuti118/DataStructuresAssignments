//2. Implement following functions for Binary Search Trees  
//(a) Search a given item (Recursive & Non-Recursive) 
//(b) Maximum element of the BST  
//(c) Minimum element of the BST  
//(d) In-order successor of a given node the BST  
//(e) In-order predecessor of a given node the BST  

#include <iostream>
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

    return root;
}

Node* searchRecursive(Node* root, int key) {
    if (root == NULL || root->data == key)
        return root;

    if (key < root->data)
        return searchRecursive(root->left, key);

    return searchRecursive(root->right, key);
}

Node* searchIterative(Node* root, int key) {
    while (root != NULL) {
        if (root->data == key)
            return root;

        if (key < root->data)
            root = root->left;
        else
            root = root->right;
    }

    return NULL;
}

Node* maximum(Node* root) {
    if (root == NULL)
        return NULL;

    while (root->right != NULL)
        root = root->right;

    return root;
}

Node* minimum(Node* root) {
    if (root == NULL)
        return NULL;

    while (root->left != NULL)
        root = root->left;

    return root;
}

Node* successor(Node* root, int key) {
    Node* current = searchIterative(root, key);

    if (current == NULL)
        return NULL;

    if (current->right != NULL)
        return minimum(current->right);

    Node* succ = NULL;

    while (root != NULL) {
        if (key < root->data) {
            succ = root;
            root = root->left;
        }
        else if (key > root->data) {
            root = root->right;
        }
        else
            break;
    }

    return succ;
}

Node* predecessor(Node* root, int key) {
    Node* current = searchIterative(root, key);

    if (current == NULL)
        return NULL;

    if (current->left != NULL)
        return maximum(current->left);

    Node* pred = NULL;

    while (root != NULL) {
        if (key > root->data) {
            pred = root;
            root = root->right;
        }
        else if (key < root->data) {
            root = root->left;
        }
        else
            break;
    }

    return pred;
}

int main() {
    Node* root = NULL;
    int n, value, key;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements: ";

    for (int i = 0; i < n; i++) {
        cin >> value;
        root = insert(root, value);
    }

    cout << "\nEnter element to search: ";
    cin >> key;

    if (searchRecursive(root, key))
        cout << "Recursive Search: Found\n";
    else
        cout << "Recursive Search: Not Found\n";

    if (searchIterative(root, key))
        cout << "Non-Recursive Search: Found\n";
    else
        cout << "Non-Recursive Search: Not Found\n";

    Node* mn = minimum(root);
    Node* mx = maximum(root);

    if (mn)
        cout << "Minimum Element: " << mn->data << endl;

    if (mx)
        cout << "Maximum Element: " << mx->data << endl;

    Node* s = successor(root, key);
    Node* p = predecessor(root, key);

    if (s)
        cout << "Inorder Successor: " << s->data << endl;
    else
        cout << "No Inorder Successor\n";

    if (p)
        cout << "Inorder Predecessor: " << p->data << endl;
    else
        cout << "No Inorder Predecessor\n";

    return 0;
}

