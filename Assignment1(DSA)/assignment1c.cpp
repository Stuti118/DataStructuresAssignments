//Design the logic of a program to rotate a 1-D array by K positions.

#include <iostream>
using namespace std;
int main(){
	int arr[10]={1,2,3,4,5,6,7,8,9,10};
	int n=10;
	cout<<"Array: [ ";
	for(int i=0; i<n; i++){
   		cout<<arr[i]<< " ";
	}
	cout<<"]"<<endl;
	int k=4;
	k= k%n;
	
	for(int i=0; i<k; i++){
		int t=arr[0];
		for(int j=1; j<n; j++){
			arr[j-1]=arr[j];
		}
		arr[n-1]=t;
	}
	cout<<"Array after rotating: [ ";
	for(int i=0; i<n; i++){
   		cout<<arr[i]<< " ";
	}
	cout<<"]"<<endl;
	return 0;
}
