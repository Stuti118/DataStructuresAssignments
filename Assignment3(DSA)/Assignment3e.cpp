// Write a program for the evaluation of a Postfix expression.

#include <iostream>
#include <string>
using namespace std;

int main() {
    string postfix;
    int stack[20];
    int top=-1;
	postfix="231*+9-";
	for(int i=0; i<postfix.length(); i++){
		char ch=postfix[i];
		if(ch>='0' && ch<='9'){
			top++;
			stack[top]=ch-'0';
		}
		else{
			int b=stack[top];
			top--;
			int a=stack[top];
			top--;
			int r=0;
			if(ch=='+'){
				r=a+b;
			}
			else if(ch=='-'){
				r=a-b;
			}
			else if(ch=='*'){
				r=a*b;
			}
			else if(ch=='/'){
				r=a/b;
			}
			else if(ch=='%'){
				r=a%b;
			}
			top++;
			stack[top]=r;
		}
	}
	cout<<"Result: "<<stack[top]; 
   
    return 0;
}
