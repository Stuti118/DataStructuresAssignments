//Implement the binary search algorithm regarded as a fast search algorithm with run-time complexity of O(log n) in comparison to the Linear Search.

#include <iostream>
using namespace std;

int main(){
	int arr[10]={1,2,3,4,5,6,7,8,9,10};
	int n=10;
	int num;
	cout<<"Enter the element to find: ";
	cin>>num;
	int mid=0, start=0, end=n-1;
	bool found=false;
	while(start<=end){
		mid= (start+end)/2;
		if(arr[mid]==num){
			found=true;
			cout<<"Element found at index: "<<mid<<endl;
			break;
		}
		else if(arr[mid]<num){
			start=mid+1;
		}
		else if(arr[mid]>num){
			end=mid-1;
		}
	}
	if(!found){
		cout<<"Element not found"<<endl;
	}
	return 0;
}
