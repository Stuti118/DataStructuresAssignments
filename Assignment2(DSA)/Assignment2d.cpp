//String Related Programs
//(a) Write a program to concatenate one string to another string.
//(b) Write a program to reverse a string.
//(c) Write a program to delete all the vowels from the string.
//(d) Write a program to sort the strings in alphabetical order.
//(e) Write a program to convert a character from uppercase to lowercase.

#include <iostream>
#include <string>
using namespace std;

int main(){
	string str1="Hello";
	string str2=" World";
	string str3= str1+str2;
	cout<<"(a) Concatenation"<<endl;
	cout<<"String 1: "<<str1<<endl;
	cout<<"String 2: "<<str2<<endl;
	cout<<"Concatenated string: "<<str3<<endl<<endl;
	
	cout<<"(b) Reverse"<<endl;
	cout<<"String: "<<str1<<endl;
	cout<<"Reversed string: ";
	for(int i=str1.length()-1; i>=0; i--){
		cout<<str1[i];
	}
	cout<<endl<<endl;
	
	cout<<"(c) Deleting vowels"<<endl;
	cout<<"String: "<<str1<<endl;
	cout<<"New String: ";
	for(int i=0; i<str1.length(); i++){
		if(str1[i]=='a' || str1[i]== 'e' || str1[i]=='i' || str1[i]== 'o' || str1[i]=='u' || 
		str1[i]=='A' || str1[i]== 'E' || str1[i]=='I' || str1[i]== 'O' || str1[i]=='U'){
			continue;
		}
		cout<<str1[i];
	}
	cout<<endl<<endl;
	
	cout<<"(d) Sorting"<<endl;
	string str4[5]= {"Mango", "Apple", "Banana", "Orange", "Grapes"};
	int n=5;
	cout<<"Strings: ";
    for (int i=0; i<n; i++){
        cout<<str4[i]<<" ";
    }
    cout<<endl;
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-i-1; j++){
            if(str4[j]>str4[j+1]){
                string temp= str4[j];
                str4[j]= str4[j+1];
                str4[j+1]= temp;
            }
        }
    }
    cout<<"Sorted array: ";
    for (int i=0; i<n; i++){
        cout<<str4[i]<<" ";
    }
    cout<<endl<<endl;
    
    cout<<"(e) Lowercase"<<endl;
    string str5="HELLO";
    cout<<"String: "<<str5<<endl;
    for (int i=0; i<str5.length(); i++) {
        if (str5[i]>='A' && str5[i]<='Z') {
            str5[i]=str5[i]+32;
        }
    }
    cout<<"String in lowercase: "<<str5<<endl;
	return 0;
}
