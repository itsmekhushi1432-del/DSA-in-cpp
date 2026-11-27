/*Linked List Implementation of Stack 

⭐ Two Problems of Array Stack
Problem 1
Fixed Size

Problem 2
Memory Wastage

In Stack using Linked List:
TOP and HEAD are the same thing.
*/

#include<iostream>

using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int value){
            data = value;
            next = NULL;
        }

};

class Stack{
    Node* top;
    public:

        Stack(){
            top = NULL;
        }

        //push elements inside stack
        //time Complexity = O(1)
        void push(int value){
            //create node
            Node* newNode = new Node(value);
            newNode->next = top;//connect the new node next pointer to the current top
            top = newNode;//update top
        }

        //display element 
        //time Complexity = O(n)
        void display(){
            if (top == NULL)
            {
                cout<<"Stack is Empty";
                return;
            }
            
            Node* temp = top;
            while (temp!=NULL)
            {
                cout<<temp->data<<" ";
                temp = temp->next;
            }
            cout<<endl;
        }

        //pop top element
        void pop(){
            if (top == NULL)
            {
                cout<<"Stack Underflow...";
                return;
            }
            Node* temp = top;//save the top node
            top = top->next;//move top to the next node
            delete temp; //delete the saved node
            
        }
        //return the top element
        void peek(){
            if (top == NULL)
            {
                cout<<"Stack is Empty";
                return;
            }
             
            cout<<top->data<<endl;   
        }

        //check the stack is empty or not
        bool isEmpty(){
            return top == NULL;
        }

        //destructor to free memory
        ~Stack(){
            while (!isEmpty())
            {
                pop();
            }
            
        }

};

int main(){
    Stack st;

    //insert element
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    st.push(60);
    st.push(70);

    //display all elements
    cout<<"Inserted Elements are: ";
    st.display();

    //Before Pop Elements
    cout<<"Before Pop Elements are: ";
    st.display();

    //after pop
    st.pop();
    cout<<"After Pop Elements are: ";
    st.display();

    //peek
    cout<<"Top Element: ";
    st.peek();

    //after bool
    cout<<boolalpha;
    cout<<"After isEmpty Operation: "<<st.isEmpty();

    return 0;
}