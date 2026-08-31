//Implement the logic to
//a. Reverse the elements of an array
//b. Find the matrix multiplication
//c. Find the Transpose of a Matrix

#include <iostream>
using namespace std;
int main(){
	cout<<"Reversing Array:"<<endl;
	int arr[10]={1,2,3,4,5,6,7,8,9,10};
	int n=10;
	cout<<"Array: [";
	for(int i=0; i<n; i++){
		cout<<arr[i]<<" ";
	}
	cout<<"]"<<endl;
	int x=n/2;
	for(int i=0; i<x; i++){
		int t=arr[i];
		arr[i]=arr[n-1-i];
		arr[n-1-i]=t;
	}
	cout<<"Reversed array: [";
	for(int i=0; i<n; i++){
		cout<<arr[i]<<" ";
	}
	cout<<"]"<<endl;
	cout<<endl;
	cout<<"Matrix Multiplication:"<<endl;
	int arr1[2][3]={{1,2,3},{4,5,6}};
	int arr2[3][2]={{4,5},{6,7},{8,9}};
	
	cout<<"First array:"<<endl;
    for(int i=0; i<2; i++){
        for(int j=0; j<3; j++){
            cout<<arr1[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<"Second array:"<<endl;
    for(int i=0; i<3; i++){
        for(int j=0; j<2; j++){
            cout<<arr2[i][j]<<" ";
        }
        cout<<endl;
    }
    int arr3[2][2];
    for(int i=0; i<2; i++){
    	for(int j=0; j<2 ;j++){
    		arr3[i][j]=0;
    		for(int k=0; k<3; k++){
    			arr3[i][j]= arr3[i][j]+ (arr1[i][k]*arr2[k][j]);
			}
		}
	}
    cout << "Multiplied array:" <<endl;
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            cout << arr3[i][j] <<" ";
        }
        cout << endl;
    }
    cout<<endl;
    cout<<"Transposing Array:"<<endl;
    int arr4[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    cout<<"Array:"<<endl;
    for(int i=0; i<3; i++){
    	for(int j=0; j<3; j++){
    		cout<<arr4[i][j]<<" ";
		}
		cout<<endl;
	}
	int t[3][3];
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			t[j][i]= arr4[i][j];
		}
	}
	cout<<"Transposed Array:"<<endl;
    for(int i=0; i<3; i++){
    	for(int j=0; j<3; j++){
    		cout<<t[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
