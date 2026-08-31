// Design the logic to remove the duplicate elements from an Array and after the deletion the array should contain the unique elements.

#include <iostream>
using namespace std;
int main(){
	int arr[10]={4,5,2,3,7,8,7,4,6,2};
	int n=10;
	cout<<"Array: [ ";
	for(int i=0; i<n; i++){
   		cout<<arr[i]<< " ";
	}
	cout<<"]"<<endl;
	for(int i=0; i<n; i++){
		for(int j=i+1; j<n; j++){
			if(arr[i]==arr[j]){
				for(int k=j; k<n; k++){
					arr[k]=arr[k+1];
				}
				n--;
			}
		}
	}
	cout<<"Array: [ ";
	for(int i=0; i<n; i++){
   		cout<<arr[i]<< " ";
	}
	cout<<"]"<<endl;
	return 0;
}
