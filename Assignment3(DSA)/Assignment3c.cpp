// Write a program that checks if an expression has balanced parentheses.

#include <iostream>
using namespace std;

int main(){
	string str;
	char stack[10];
	int top=-1;
	bool balanced= true;
	cout<<"Enter string: ";
	cin>>str;
	int n=str.length();
	for(int i=0; i<n; i++){
		if(str[i]== '(' || str[i]== '{' ||str[i]== '['){
			top++;
			stack[top]= str[i];
		}
		else if(str[i]== ')' || str[i]== '}' ||str[i]== ']'){
			if(top==-1){
				balanced=false;
				break;
			}
			if(str[i]== ')' && stack[top]=='(' || str[i]== '}' && stack[top]=='{' ||str[i]== ']' && stack[top]=='['){
				top--;
			}
		}
	}
	if(top!=-1){
		balanced= false;
	}
	
	if(balanced){
		cout<<"Expression is balanced"<<endl;
	}
	else{
		cout<<"Expression is not balanced"<<endl;
	}
	
	return 0;
}





