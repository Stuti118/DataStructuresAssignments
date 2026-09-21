// Develop a menu driven program demonstrating the following operations on Circular Queues: enqueue(), dequeue(), isEmpty(), isFull(), display(), and peek().

#include <iostream>
using namespace std;

#define SIZE 5
int queue[5];
int front=-1;
int rear=-1;

bool isEmpty(){
	if(front==-1){
		return true;
	}
	else{
		return false;
	}
}

bool isFull(){
	if((rear+1)%SIZE==front){
		return true;
	}
	else{
		return false;
	}
}

void enqueue(int val){
	if(isFull()){
		cout<<"Queue is full"<<endl<<endl;
		return;
	}
	if(front==-1){
		front=0;
		rear=0;
	}
	else{
		rear= (rear+1)%SIZE;
	}
	queue[rear]=val;
	cout<<val<<" added to queue"<<endl<<endl;
}

void dequeue(){
	if(isEmpty()){
		cout<<"Queue is empty"<<endl<<endl;
		return;
	}
	cout<<queue[front]<<" deleted from queue"<<endl<<endl;
	if(front==rear){
		front=-1;
		rear=-1;
	}
	else{
		front=(front+1)%SIZE;
	}
}

void peek(){
	if(isEmpty()){
		cout<<"Queue is empty"<<endl<<endl;
		return;
	}
	cout<<"Front element: "<<queue[front]<<endl<<endl;
}

void display(){
	if(isEmpty()){
		cout<<"Queue is empty"<<endl<<endl;
		return;
	}
	cout<<"Queue: ";
	int i=front;
	while(true){
		cout<<queue[i]<<" ";
		if(i==rear){
			break;
		}
		i=(i+1)%SIZE;
	}
	cout<<endl<<endl;
}

int main(){
	int choice=0;
	int val;
	do{
		cout<<"Menu: "<<endl;
		cout<<"1) Enqueue"<<endl;
		cout<<"2) Dequeue"<<endl;
		cout<<"3) isEmpty"<<endl;
		cout<<"4) isFull"<<endl;
		cout<<"5) Peek"<<endl;
		cout<<"6) Display"<<endl;
		cout<<"7) Exit"<<endl;
		cout<<"Enter choice: ";
		cin>>choice;
		switch(choice){
			case 1: 
				cout<<"Enter value: ";
				cin>>val;
				enqueue(val);
				break;
			case 2:
				dequeue();
				break;
			case 3:
				if(isEmpty()){
					cout<<"Queue is Empty"<<endl;
				}
				else{
					cout<<"Queue is not Empty"<<endl;
				}
				break;
			case 4:
				if(isFull()){
					cout<<"Queue is Full"<<endl;
				}
				else{
					cout<<"Queue is not Full"<<endl;
				}
				break;
			case 5:
				peek();
				break;
			case 6:
				display();
				break;
			case 7:
				cout<<"Exiting"<<endl;
				break;
			default:
				cout<<"Invalid choice"<<endl;
		}
	} while(choice!=7);
	
	return 0;
}

