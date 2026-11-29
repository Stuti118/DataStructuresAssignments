//Develop a menu driven program for the following operations on a Singly Linked List.
//(a) Insertion at the beginning.
//(b) Insertion at the end.
//(c) Insertion in between (before or after a node having a specific value, say 'Insert a new Node 35 before/after the Node 30').
//(d) Deletion from the beginning.
//(e) Deletion from the end.
//(f) Deletion of a specific node, say 'Delete Node 60').
//(g) Search for a node and display its position from head.
//(h) Display all the node values

#include <iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;

    Node(int value){
        data=value;
        next=NULL;
    }
};
class LinkedList{
    Node* head;
public:
    LinkedList(){
        head=NULL;
    }

    void insertBeginning(int value){
        Node* newNode=new Node(value);
        newNode->next=head;
        head=newNode;
    }

    void insertEnd(int value){
        Node* newNode=new Node(value);
        if (head==NULL){
            head=newNode;
            return;
        }
        Node* temp=head;
        while(temp->next!=NULL)
            temp=temp->next;
        temp->next =newNode;
    }

    void insertBefore(int key, int value){
        if(head==NULL){
            cout<<"List is empty"<<endl;
            return;
        }
        if(head->data==key){
            insertBeginning(value);
            return;
        }
        Node* temp=head;
        while(temp->next!=NULL && temp->next->data!=key){
            temp=temp->next;
        }
        if(temp->next==NULL){
            cout<<"Node not found"<<endl;
            return;
        }
        Node* newNode =new Node(value);
        newNode->next =temp->next;
        temp->next =newNode;
    }

    void insertAfter(int key, int value){
        Node* temp=head;
        while(temp!=NULL && temp->data!=key)
            temp=temp->next;
        if (temp==NULL){
            cout<<"Node not found"<<endl;
            return;
        }
        Node* newNode =new Node(value);
        newNode->next =temp->next;
        temp->next =newNode;
    }

    void deleteBeginning(){
        if (head==NULL){
            cout<<"List is empty"<<endl;
            return;
        }
        Node* temp=head;
        head=head->next;
        delete temp;
    }

    void deleteEnd(){
        if(head==NULL){
            cout<<"List is empty"<<endl;
            return;
        }
        if(head->next==NULL){
            delete head;
            head=NULL;
            return;
        }
        Node* temp=head;
        while(temp->next->next != NULL)
            temp=temp->next;
        delete temp->next;
        temp->next=NULL;
    }

    void deleteSpecific(int key) {
        if(head==NULL) {
            cout<<"List is empty"<<endl;
            return;
        }
        if(head->data == key) {
            deleteBeginning();
            return;
        }
        Node* temp=head;
        while (temp->next!=NULL && temp->next->data!=key){
            temp=temp->next;
        }
        if(temp->next==NULL) {
            cout<<"Node not found"<<endl;
            return;
        }
        Node* del=temp->next;
        temp->next=del->next;
        delete del;
    }

    void search(int key) {
        Node* temp = head;
        int pos = 1;

        while(temp!=NULL) {
            if(temp->data==key) {
                cout<<"Node found at position "<<pos<<endl;
                return;
            }
            temp=temp->next;
            pos++;
        }
        cout<<"Node not found"<<endl;
    }

    void display() {
        Node* temp=head;
        if (head==NULL) {
            cout<<"List is empty"<<endl;
            return;
        }
        while(temp!=NULL){
            cout<<temp->data<<" -> ";
            temp=temp->next;
        }
        cout<<"NULL"<<endl;
    }
};
int main() {
    LinkedList l;
    int choice, value, key;
    do {
        cout<<"\nLinked List Menu"<<endl;
        cout<<"1. Insert at Beginning"<<endl;
        cout<<"2. Insert at End"<<endl;
        cout<<"3. Insert Before a Node"<<endl;
        cout<<"4. Insert After a Node"<<endl;
        cout<<"5. Delete from Beginning"<<endl;
        cout<<"6. Delete from End"<<endl;
        cout<<"7. Delete Specific Node"<<endl;
        cout<<"8. Search a Node"<<endl;
        cout<<"9. Display List"<<endl;
        cout<<"10. Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>choice;
        switch(choice){
        case 1:
            cout<<"Enter value: ";
            cin>>value;
            l.insertBeginning(value);
            break;
        case 2:
            cout<<"Enter value: ";
            cin>>value;
            l.insertEnd(value);
            break;
        case 3:
            cout<<"Enter key and new value: ";
            cin>>key>>value;
            l.insertBefore(key, value);
            break;
        case 4:
            cout<<"Enter key and new value: ";
            cin>>key>>value;
            l.insertAfter(key, value);
            break;
        case 5:
            l.deleteBeginning();
            break;
        case 6:
            l.deleteEnd();
            break;
        case 7:
            cout<<"Enter value to delete: ";
            cin>>key;
            l.deleteSpecific(key);
            break;
        case 8:
            cout<<"Enter value to search: ";
            cin>>key;
            l.search(key);
            break;
        case 9:
            l.display();
            break;
        case 10:
            cout<<"Exiting"<<endl;
            break;
        default:
            cout<<"Invalid choice"<<endl;
        }
    } while(choice!=10);
    return 0;
}

