// 1) Develop a Menu driven program to demonstrate the following operations of Arrays
// --MENU--
// 1.CREATE
// 2.DISPLAY
// 3.INSERT
// 4.DELETE
// 5. LINEAR SEARCH
// 6. EXIT

#include <iostream>
using namespace std;
int main(){
    cout<<"--Menu--"<<endl;
    cout<<"1.Create Array"<<endl;
    cout<<"2.Display Array"<<endl;
    cout<<"3.Insert in Array"<<endl;
    cout<<"4.Delete in Array"<<endl;
    cout<<"5.Linear Search"<<endl;
    cout<<"6.Exit"<<endl;
    int choice=0, n=0;
    int arr[100];
    
    do{
    	cout<<"Enter choice: ";
    	cin>>choice;
    	switch (choice){
    		case 1:
    			cout<<"Enter the number of elements: ";
    			cin>>n;
    			for(int i=0; i<n; i++){
    				cout<<"Enter the element "<<i+1<<": ";
    				cin>>arr[i];
				}
				cout<<"Array created"<<endl;
				break;
			case 2:
				if(n==0){
					cout<<"No array created yet"<<endl;	
				}
				else{
					cout<<"Array: [ ";
					for(int i=0; i<n; i++){
    					cout<<arr[i]<< " ";
					}
					cout<<"]"<<endl;
				}
				break;
			case 3:
				int pos1, ele1;
				cout<<"Enter the position where element needs to be added: ";
				cin>>pos1;
				cout<<"Enter the element: ";
				cin>>ele1;
				for(int i=n; i>=pos1; i--){
					arr[i]=arr[i-1];
				}
				arr[pos1-1]=ele1;
				n++;
				cout<<"Element inserted"<<endl;
				break;
			case 4:
				int pos2;
				cout<<"Enter the position where element needs to be deleted: ";
				cin>>pos2;
				for(int i=pos2-1; i<n; i++){
					arr[i]=arr[i+1];
				}
				n--;
				cout<<"Element deleted"<<endl;
				break;
			case 5:
				int ele;
				cout<<"Enter the element needs to be found: ";
				cin>>ele;
				for(int i=0; i<n; i++){
					if(arr[i]==ele){
						cout<<"Element found at position: "<<i+1<<endl;
					}
					else{
						cout<<"Element not found"<<endl;
					}
				}
				break;
			case 6:
				cout<<"Exiting program"<<endl;
				break;
			default:
				cout<<"Invalid input, enter again"<<endl;
				break;
		}
	}while(choice!=6);
    return 0;
}
