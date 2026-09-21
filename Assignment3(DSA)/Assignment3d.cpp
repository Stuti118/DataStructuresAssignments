// Write a program to convert an Infix expression into a Postfix expression.

#include <iostream>
#include <string>
using namespace std;

int priority(char ch){
	if(ch=='^')
        return 3;
    else if(ch== '*' || ch=='/')
        return 2;
    else if(ch=='+' || ch=='-')
        return 1;
    else
        return 0;
}

int main(){
	string exp= "a+b*(c^d-e)";
	int n= exp.length();
	string ans;
	char stack[20];
	int top=-1;
	
	for(int i=0; i<n; i++){
		if((exp[i]>='A' && exp[i]<='Z') || (exp[i]>='a' && exp[i]<='z') || (exp[i]>='0' && exp[i]<='9')){
			ans= ans+exp[i];
		}
		else if(exp[i]=='('){
			top++;
			stack[top]=exp[i];
		}
		else if(exp[i]==')'){
			while(top != -1 && stack[top]!='('){
				ans= ans+stack[top];
				top--;
			}
			top--;
		}
		else{
			while(top!=-1 && stack[top]!='(' && priority(exp[i]) <= priority(stack[top])){
				ans= ans+stack[top];
				top--;
			}
			
			top++;
			stack[top]= exp[i];
			
		}
	}
	while(top!=-1){
		ans=ans+stack[top];
		top--;
	}
	
	cout<<"Postfix expression: "<<ans;
	
	return 0;
}
