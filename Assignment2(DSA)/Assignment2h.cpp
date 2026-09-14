//Write a program to count the total number of distinct elements in an array of length n.

#include <iostream>
using namespace std;

int main() {
    int arr[]={1, 2, 2, 3, 4, 4, 5};
    int n=7;
    cout<<"Array: ";
	for(int i=0; i<n; i++){
    	cout<<arr[i]<<" ";
	}
	cout<<endl;
    int count=0;
    for (int i=0; i<n; i++) {
        bool alreadyPresent= false;
        for (int j=0; j<i; j++) {
            if (arr[i]==arr[j]) {
                alreadyPresent= true;
                break;
            }
        }
        if (!alreadyPresent) {
            count++;
        }
    }
    cout<<"Total distinct elements: "<<count;
    return 0;
}
