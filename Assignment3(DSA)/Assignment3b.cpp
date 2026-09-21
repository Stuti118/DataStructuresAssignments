// Given a string, reverse it using STACK. For example “DataStructure” should be output as “erutcurtSataD.”

#include <iostream>
using namespace std;

int main(){
	string str="DataStructures";
	char stack[15];
	int top=-1;
	int n=str.length();
	for(int i=0; i<n; i++){
		top++;
		stack[top]= str[i];
	}
	cout<<"Reversed string: ";
	while(top>=0){
		cout<<stack[top];
		top--;
	}
	return 0;
}
