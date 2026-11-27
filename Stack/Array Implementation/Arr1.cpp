/*Top ---> It tells us where the current top element is.
Initially

top = -1
Initially the stack is empty.
Array indices are
0 1 2 3 4

There is no element.

So TOP points before index 0.

Push
1. top++
2. arr[top] = value

Pop
1. top--

Overflow
top == size-1

Underflow
top == -1
*/

#include<iostream>

using namespace std;

class Stack{

    int* stack;//to store stack element at runtime{that's why we are using dynmain memory alloaction}
    int top;//store index of current top element
    int size;//maximum capacity of stack

    public:
        //constructor to initialize everything
        Stack(int s){
            size = s;
            stack = new int[size];//dynamic memory
            top = -1;
        }
        //insertion in stack
        void push(int value){
        
            //check if stack is full or not{overflow condition}
            if (isFull())
            {
                cout<<"Stack Overflow!...";
                return;
            }
            top++;
            stack[top] = value;
            
        }

        //display
        void display(){
            //if no element is inserted till now
            if (isEmpty())
            {
                cout<<"Stack empty...";
                return;
            }
            //element printing
            for (int i = top; i >= 0; i--)
            {
                cout<<stack[i]<<" ";
            }
            cout<<endl;
        }

        //remove element
        int pop(){

            //check whether stack is empty or not
            if (top == -1)
            {
                cout<<"Stack Underflow!...";
                return 0;
            }
            int removedElement = stack[top]; //"We are storing the value present at the current top index before removing it."
            top--;

            return removedElement;  
        }

        //return top element without removing
        int peek(){
            if (top == -1)
            {
                cout<<"Stack is empty..";
                return -1;
            }

            return stack[top];
            
        }

        //to check whether the stack is empty or not
        bool isEmpty(){
            return top == -1;
        }

        //to check whether the stack is full or not'
        bool isFull(){
            return top == size-1;
        }

        //destructor
        ~Stack(){
            delete[] stack;
        }
};


int main(){
    
    //object of stack class
    Stack st(7);

    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    st.push(60);
    st.push(70);
    cout<<"Elements inserted successfully...."<<endl;

    //print inserted elements
    st.display();
    
    //removed element
    cout<<"Removed element: "<<st.pop()<<endl;

    cout<<"Pop Operation: "<<endl;

    //again display the stack
    st.display();

    //look into top element
    cout<<"Peek Operation: "<<st.peek()<<endl;

    //to get true or false use boolalpha
    cout<<boolalpha;

    //isEmpty operations
    cout<<"isEmpty Operation: "<<st.isEmpty()<<endl;

    //isFull operations
    cout<<"isFull Operation: "<<st.isFull()<<endl;


    return 0;
}