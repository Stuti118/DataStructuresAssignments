// Write a program to find first non-repeating character in a string using Queue. Sample I/P: a a b c Sample O/P: a -1 b b

#include <iostream>
#include <string>
using namespace std;

int main() {
    string str="aabc";
    char queue[5];
    int front=0, rear=-1;
    int frequency[256]={0};
    for(int i=0; i<str.length(); i++){
        char ch=str[i];
        frequency[ch]++;
        rear++;
        queue[rear]=ch;
        while(front<=rear && frequency[queue[front]]>1) {
            front++;
        }
        if(front<=rear)
            cout<<queue[front]<<" ";
        else
            cout<<"-1 ";
    }

    return 0;
}
