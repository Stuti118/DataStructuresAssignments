
#include <iostream>
using namespace std;

int main() {
    int queue1[20], queue2[20];
    int front1=-1, rear1=-1;
    int front2=-1, rear2=-1;
    int choice, value;
    
    cout<<"Stack using 2 Queues"<<endl<<endl;
    
    do {
    	cout<<"Stack using 2 Queues:"<<endl;
		cout<<"1) Push"<<endl;
		cout<<"2) Pop"<<endl;
		cout<<"3) Peek"<<endl;
		cout<<"4) Display"<<endl;
		cout<<"5) Exit"<<endl;
		cout<<"Enter choice: ";
		cin>>choice;
		
        switch(choice) {
            case 1:
                cout<<"Enter value: ";
                cin>>value;
                front2=0;
                rear2++;
                queue2[rear2]=value;

                while(front1!=-1 && front1<=rear1) {
                    rear2++;
                    queue2[rear2]=queue1[front1];
                    front1++;
                }

                front1=0;
                rear1=rear2;
                for(int i=0; i<=rear2; i++)
                    queue1[i]=queue2[i];

                front2=-1;
                rear2=-1;
                cout << "Element pushed"<<endl;
                break;
            case 2:
                if(front1==-1) {
                    cout<<"Stack is Empty"<<endl;
                }
                else {
                    cout<<"Popped: "<<queue1[front1]<<endl;
                    front1++;
                    if(front1>rear1) {
                        front1=-1;
                        rear1=-1;
                    }
                }
                break;
            case 3:
                if(front1==-1)
                    cout<<"Stack is Empty"<<endl;
                else
                    cout<<"Top: "<<queue1[front1]<<endl;
                break;
            case 4:
                if(front1==-1){
                    cout<<"Stack is Empty";
                }
                else {
                    cout<<"Stack: ";
                    for(int i=front1; i<=rear1; i++)
                        cout<<queue1[i]<<" ";
                }
                cout<<endl;
                break;
            case 5:
                cout<<"Exiting"<<endl;
                break;
            default:
                cout<<"Invalid choice"<<endl;
        }
    } while(choice!=5);
    
    cout<<endl<<"Stack using 1 Queue"<<endl<<endl;
    
    int queue3[20];
    int front3=-1, rear3=-1;
    int choice2, value2;
    do {
        cout<<"Stack using 1 Queue:"<<endl;
		cout<<"1) Push"<<endl;
		cout<<"2) Pop"<<endl;
		cout<<"3) Peek"<<endl;
		cout<<"4) Display"<<endl;
		cout<<"5) Exit"<<endl;
		cout<<"Enter choice: ";
		cin>>choice2;

        switch(choice2){
            case 1:
                cout<<"Enter value: ";
                cin>>value2;
                if(front3==-1){
                    front3=0;
                    rear3=0;
                    queue3[rear3]=value2;
                }
                else{
                    rear3++;
                    queue3[rear3]=value2;
                    for(int i=rear3; i>front3; i--) {
                        queue3[i]=queue3[i-1];
                    }
                    queue3[front3]=value2;
                }
                cout<<"Element pushed"<<endl;
                break;
            case 2:
                if(front3==-1) {
                    cout<<"Stack is Empty"<<endl;
                }
                else{
                    cout<<"Popped: "<<queue3[front3]<<endl;
                    front3++;
                    if(front3>rear3) {
                        front3=-1;
                        rear3=-1;
                    }
                }
                break;
            case 3:
                if(front3==-1)
                    cout<<"Stack is Empty"<<endl;
                else
                    cout<<"Top: "<<queue3[front3]<<endl;
                break;
            case 4:
                if(front3==-1){
                    cout<<"Stack is Empty"<<endl;
                }
                else{
                    cout<<"Stack: ";
                    for(int i=front3; i<=rear3; i++)
                        cout<<queue3[i]<<" ";
                }
                cout<<endl;
                break;
            case 5:
                cout<<"Exiting"<<endl;
                break;
            default:
                cout<<"Invalid choice"<<endl;
        }

    } while(choice2!=5);
    return 0;
}
