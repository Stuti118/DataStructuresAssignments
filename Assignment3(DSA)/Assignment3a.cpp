//Develop a menu driven program demonstrating the following operations on a Stack using array:
//(i)push(), (ii) pop(), (iii) isEmpty(), (iv) isFull(), (v) display(), and (vi) peek().

#include <iostream>
using namespace std;

#define SIZE 5

int stack[SIZE];
int top =-1;

bool isEmpty(){
	if(top==-1){
		return 1;
	}
	return 0;
}

bool isFull(){
	if(top==SIZE-1){
		return 1;
	}
	return 0;
}

void push(int n){
	if(isFull()){
		cout<<"Stack is full"<<endl;
	}
	else{
		top++;
		stack[top]= n;
		cout<<n<<" added to stack"<<endl;
	}
}

void pop(){
	if(isEmpty()){
		cout<<"Stack is Empty"<<endl;
		return;
	}
	cout<<stack[top]<<" removed from stack"<<endl;
	top--;
}

void peek(){
	if(isEmpty()){
		cout<<"Stack is Empty"<<endl;
		return;
	}
	cout<<stack[top]<<" is at the top"<<endl;
}

void display(){
	if(isEmpty()){
		cout<<"Stack is Empty"<<endl;
		return;
	}
	for(int i=top; i>=0; i--){
		cout<<stack[i]<<" ";
	}
	cout<<endl;
}


int main(){
	int choice=0;
	int val;
	do{
		cout<<"Menu: "<<endl;
		cout<<"1) Push"<<endl;
		cout<<"2) Pop"<<endl;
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
				push(val);
				break;
			case 2:
				pop();
				break;
			case 3:
				if(isEmpty()){
					cout<<"Stack is Empty"<<endl;
				}
				else{
					cout<<"Stack is not Empty"<<endl;
				}
				break;
			case 4:
				if(isFull()){
					cout<<"Stack is Full"<<endl;
				}
				else{
					cout<<"Stack is not Full"<<endl;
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
