//4. Find the first non-repeating element in an array using a hash map.

#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int n, a[100];

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    unordered_map<int, int> freq;

    for (int i = 0; i < n; i++) {
        freq[a[i]]++;
    }

    bool found = false;

    for (int i = 0; i < n; i++) {
        if (freq[a[i]] == 1) {
            cout << "First Non-Repeating Element: "
                 << a[i];
            found = true;
            break;
        }
    }

    if (!found)
        cout << "No Non-Repeating Element";

    return 0;
}

