//2. Given two arrays, find the common elements using a hash set.

#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    int n, m, a[100], b[100];

    cout << "Enter size of first array: ";
    cin >> n;

    cout << "Enter first array elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << "Enter size of second array: ";
    cin >> m;

    cout << "Enter second array elements: ";
    for (int i = 0; i < m; i++)
        cin >> b[i];

    unordered_set<int> s, printed;

    for (int i = 0; i < n; i++)
        s.insert(a[i]);

    cout << "Common Elements: ";

    for (int i = 0; i < m; i++) {
        if (s.find(b[i]) != s.end() &&
            printed.find(b[i]) == printed.end()) {

            cout << b[i] << " ";
            printed.insert(b[i]);
        }
    }

    return 0;
}

