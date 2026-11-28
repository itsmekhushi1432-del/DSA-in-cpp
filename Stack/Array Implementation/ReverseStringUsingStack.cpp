/* Reverse a String Using Stack (Array Implementation) */

#include<iostream>
#include<string>
using namespace std;

class Stack{
    int top;
    char *arr;
    int size;

public:
    Stack(int s){
        size = s;
        arr = new char[size];
        top = -1;
    }

    // Push character into stack
    void push(char ch){
        if(top == size - 1){
            cout << "Stack Overflow!" << endl;
            return;
        }
        arr[++top] = ch;
    }

    // Pop character from stack
    char pop(){
        if(top == -1){
            cout << "Stack Underflow!" << endl;
            return '\0';
        }
        return arr[top--];
    }

    // Check stack is empty or not
    bool isEmpty(){
        return top == -1;
    }

    // Destructor
    ~Stack(){
        delete[] arr;
    }
};

int main(){

    string str;

    cout << "Enter a String: ";
    cin >> str;

    Stack st(str.length()); //for size of stack elements

    // Push each character into stack
    for(int i = 0; i < str.length(); i++){
        st.push(str[i]);
    }

    cout << "Original String: " << str << endl;

    cout << "Reversed String: ";

    // Pop all characters
    while(!st.isEmpty()){
        cout << st.pop();
    }

    cout << endl;

    return 0;
}