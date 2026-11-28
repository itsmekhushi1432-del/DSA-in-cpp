/*Check Balanced Parentheses Using Stack
Write a C++ program that checks whether the parentheses in an expression are balanced.
Examples
Input:
((()))

Output:
Balanced

Input:
())(

Output:
Not Balanced

Requirements
- Implement the stack using Array.
- Use only:
  - push()
  - pop()
  - isEmpty()
- Take the expression as user input.
- Print whether the expression is Balanced or Not Balanced.*/

#include<iostream>

using namespace std;

class Stack{
        int size;
        char* arr;
        int top;

    public:

    Stack(int s){
        size = s;
        arr = new char[size];
        top = -1;
    }

    //insert elements
    void push(char value){
        if (top == size-1)
        {
            cout<<"Stack Overflow..";
            return;
        }
        arr[++top] = value; 
    }

    //pop element
    bool pop(){
        if (top == -1)
        {
            cout<<"Stack Empty.Nothing to remove..";
            return false;
        }
        top--;
        return true;
    }

    //check whether the element is empty or not
    bool isEmpty(){
        return top == -1;
    }

    //unbalanced / balaced
    void balanced(){
        if (isEmpty())
        {
            cout<<"Balanced";
            return;
        }
        cout<<"Not Balanced";
        
    }

};

int main(){
    
    int n;
    cout<<"Enter length of expression: ";
    cin>>n;

    Stack st(n);

    bool valid = true;
    cout<<"Enter the complete expression: ";
    for (int i = 0; i < n; i++)
    {
        char x;
        cin>>x;

        if ( x == '(')
        {
            st.push(x);
        }else if(x == ')'){

            if(!st.pop()){
                valid = false;
                break;
            }
            st.pop();
        }
        
    }
    
    st.balanced();
    return 0;
}