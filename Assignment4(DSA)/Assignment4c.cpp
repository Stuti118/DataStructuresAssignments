// Write a program interleave the first half of the queue with second half. Sample I/P: 4 7 11 20 5 9 Sample O/P: 4 20 7 5 11 9

#include <iostream>
using namespace std;

int main() {
    int queue[20];
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    cout<<"Enter elements: ";
    for(int i=0; i<n; i++){
        cin>>queue[i];
	}
    int mid=(n+1)/2;
    cout<<"Interleaved queue: ";
    for(int i=0; i<n/2; i++) {
        cout<<queue[i]<<" ";
        cout<<queue[mid+i]<<" ";
    }
    if(n%2!=0){
        cout<<queue[mid-1];
    }
    return 0;
}
