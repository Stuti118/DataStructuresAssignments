//1. Given an integer array, check if it contains any duplicates using hash set.

#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    int n, a[100];

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    unordered_set<int> s;
    bool duplicate = false;

    for (int i = 0; i < n; i++) {
        if (s.find(a[i]) != s.end()) {
            duplicate = true;
            break;
        }

        s.insert(a[i]);
    }

    if (duplicate)
        cout << "true";
    else
        cout << "false";

    return 0;
}

