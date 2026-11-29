//4. Write a program to determine whether a given binary tree is a BST or not. 

#include <iostream>
#include <climits>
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

Node* createTree() {
    int value;

    cout << "Enter data (-1 for NULL): ";
    cin >> value;

    if (value == -1)
        return NULL;

    Node* root = new Node(value);

    cout << "Left child of " << value << endl;
    root->left = createTree();

    cout << "Right child of " << value << endl;
    root->right = createTree();

    return root;
}

bool isBST(Node* root, long long minVal,
           long long maxVal) {

    if (root == NULL)
        return true;

    if (root->data <= minVal ||
        root->data >= maxVal)
        return false;

    return isBST(root->left, minVal, root->data) &&
           isBST(root->right, root->data, maxVal);
}

int main() {
    cout << "Create Binary Tree\n";

    Node* root = createTree();

    if (isBST(root, LLONG_MIN, LLONG_MAX))
        cout << "\nThe given tree is a BST";
    else
        cout << "\nThe given tree is not a BST";

    return 0;
}


