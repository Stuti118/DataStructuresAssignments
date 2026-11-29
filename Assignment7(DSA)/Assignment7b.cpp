//A slightly improved selection sort – We know that selection sort algorithm takes the minimum on 
//every pass on the array, and place it at its correct position. The idea is to take also the maximum on 
//every pass and place it at its correct position. So in every pass, we keep track of both maximum and 
//minimum and array becomes sorted from both ends. Implement this logic.  


#include <iostream>
using namespace std;

int main() {
    int a[100], n;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    int left = 0;
    int right = n - 1;

    while (left < right) {
        int minIndex = left;
        int maxIndex = left;

        for (int i = left; i <= right; i++) {
            if (a[i] < a[minIndex])
                minIndex = i;

            if (a[i] > a[maxIndex])
                maxIndex = i;
        }

        swap(a[left], a[minIndex]);

        if (maxIndex == left)
            maxIndex = minIndex;

        swap(a[right], a[maxIndex]);

        left++;
        right--;
    }

    cout << "Sorted Array: ";

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}

