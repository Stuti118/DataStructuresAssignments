//6. You are given a binary tree (not a binary search tree). Write a program to check if 
//the tree contains any duplicate node values using hash set.
//Your task is to:
//1. Return true (or print "Duplicates Found") if there exists at least one duplicate value.
//2. Otherwise, return false (or print "No Duplicates")


#include <iostream>
#include <unordered_set>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = right = NULL;
    }
};

bool hasDuplicates(Node* root,
                   unordered_set<int>& s) {

    if (root == NULL)
        return false;

    if (s.find(root->data) != s.end())
        return true;

    s.insert(root->data);

    return hasDuplicates(root->left, s) ||
           hasDuplicates(root->right, s);
}

int main() {
    Node* root = new Node(10);

    root->left = new Node(20);
    root->right = new Node(30);

    root->left->left = new Node(40);
    root->left->right = new Node(20);

    root->right->left = new Node(50);
    root->right->right = new Node(60);

    unordered_set<int> s;

    if (hasDuplicates(root, s))
        cout << "Duplicates Found";
    else
        cout << "No Duplicates";

    return 0;
}

