//3. Count the frequency of each number in an array using a hash map.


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

    cout << "\nElement Frequencies:\n";

    for (auto x : freq) {
        cout << x.first << " -> "
             << x.second << " times" << endl;
    }

    return 0;
}

