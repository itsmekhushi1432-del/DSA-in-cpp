/*Implement Stack using Linked List.

Requirements:
1. Ask the user how many elements they want to push.
2. Push all the elements.
3. Display the stack.
4. Peek the top element.
5. Pop two elements.
6. Display the stack again.*/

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

        //insert element into stack using linked list
        void push(int v){
            Node* newNode = new Node(v);//create a new node  
            newNode->next = top;//connect new node with previous node
            top = newNode;
        }

        //elements display
        void display(){
            //if stack is empty
            if (top == NULL)
            {
                cout<<"Stack is Empty..";
                return;
            }
            
            Node* temp = top;
            while (temp != NULL)
            {
                cout<<temp->data<<" ";
                temp = temp->next;
            }
            cout<<endl;
        }

        //top element
        int peek(){
            if (top == NULL)
            {
                cout<<"Stack Underflow";
                return -1;
            }

            return top->data;
        }

        //pop element
        void pop(){
            if (top == NULL)
            {
                cout<<"Stack is Empty";
                return;
            }
            cout<<"Popped Element: "<<top->data<<endl;
            Node* remove = top;
            top = top->next;
            delete remove;
        }

        //destructor
        ~Stack(){
            while (top!=NULL)
            {
                Node* remove = top;
                top = top->next;
                delete remove;
            }
            
        }
};

int main(){
    
    Stack st;

    int n;
    cout<<"Enter Stack Size: ";
    cin>>n;

    for (int i = 1; i <= n; i++)
    {
        int x;
        cout<<"Enter value of Node "<<i<<": ";
        cin>>x;

        st.push(x);
    }

    //display
    cout<<"Elements of Stack: ";
    st.display();

    //peek element
    int ans = st.peek();
    cout<<"Top Element: "<<ans<<endl;

    //pop two element
    st.pop();
    st.pop();

    //again display stack elements
    cout<<"Elements of Stack after Pop: ";
    st.display();
    
    return 0;
}