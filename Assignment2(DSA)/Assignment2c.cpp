//Design the Logic to Find a Missing Number in a Sorted Array. 
//Given an array of n-1 distinct integers in the range of 1 to n, find the missing number in it in a Sorted Array
//(a) Linear time
//(b) Using binary search.

#include <iostream>
using namespace std;

int main(){
	int arr[10]={1,2,3,4,6,7,8,9,10};
    int n= 10;
    int expectedSum= n*(n+1)/2;
    int actualSum= 0;
    for(int i=0; i<n-1; i++){
        actualSum+=arr[i];
    }
    int diff= expectedSum-actualSum;
    cout<<"a) Using Linear time:"<<endl;
    cout<<"Missing number: "<<diff<<endl<<endl;
    
    int start= 0;
    int end= n-2;
    while (start<=end){
        int mid=(start+end)/2;
        if (arr[mid]==mid+1){
            start= mid+1;
        }
        else {
            end= mid-1;
        }
    }
    int ele=start+1;
    cout<<"b) Using Binary Search:"<<endl;
    cout<<"Missing number: "<<ele;
    return 0;
}
