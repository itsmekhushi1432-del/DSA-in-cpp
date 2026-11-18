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

    int* arr;//to store stack element at runtime{that's why we are using dynmain memory alloaction}
    int top;//store index of current top element
    int size;//maximum capacity of stack

    public:
        //constructor to initialize everything
        Stack(int s){
            size = s;
            arr = new int[size];//dynamic memory
            top = -1;
        }
        //insertion in stack
        void push(int value){
        
            //check if stack is full or not{overflow condition}
            if (top == size-1)
            {
                cout<<"Stack Overflow!...";
                return;
            }
            top++;
            arr[top] = value;
            
        }

        //display
        void display(){
            //if no element is inserted till now
            if (top == -1)
            {
                cout<<"Stack empty...";
                return;
            }
            //element printing
            for (int i = top; i >= 0; i--)
            {
                cout<<arr[i]<<" ";
            }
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
    
    return 0;
}