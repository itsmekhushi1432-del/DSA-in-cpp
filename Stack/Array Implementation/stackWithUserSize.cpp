/*Write a complete C++ program that:
1. Takes the stack size from the user.
2. Creates the stack.
3. Asks the user how many elements they want to push.
4. Pushes those elements.
5. Displays the stack.
6. Shows the top element using peek().
7. Pops two elements.
8. Displays the stack again*/

#include<iostream>

using namespace std;

class Stack{
    public:
        int *arr;
        int size;
        int top;

        Stack(int s){
            size = s;
            arr = new int[size];
            top = -1;

        }

        //insert element in the stack
        void push(int value){
            if (top == size-1)
            {
                cout<<"Stack Overflow..";
                return;
            }
            top++;
            arr[top] = value;
            
        }

        //return the top element without removing
        int peek(){
            if (top == -1)
            {
                cout<<"Stack Underflow...";
                return -1;
            }
            return arr[top];
        }

        //display stack element
        void display(){
            if (top == -1)
            {
                cout<<"Stack is Empty";
                return;
            }
            //if elements are present
            for (int i = top; i >= 0; i--)
            {
                cout<<arr[i]<<" ";
            }
            cout<<endl;
            
        }

        //pop elements
        int pop(){
            if (top == -1)
            {
                cout<<"Stack Underflow";
                return -1;
            }
            int removedElement = arr[top];
            top--;

            return removedElement;
        }

        //destructor
        ~Stack(){
            delete[] arr;
        }

};

int main(){
    
    int n;
    cout<<"Enter Stack Size: ";
    cin>>n;

    Stack st(n);

    //input for stack elements
    for (int i = 0; i < n; i++)
    {
        int x;
        cout<<"Enter "<<i+1<<" element: ";
        cin>>x;

        st.push(x);
    }

    //display pushed element
    cout<<"Inserted Elements are: ";
    st.display();

    //return the top element
    int result = st.peek();
    cout<<"Top Element: "<<result<<endl;

    //pop two elements
    int ans = st.pop();
    cout<<"First Popped Element: "<<ans<<endl;

    int ans2 = st.pop();
    cout<<"Second Popped Element: "<<ans2<<endl;

    //again displaying the rest element of stack after pop
    cout<<"After Pop Operation Elements are: ";
    st.display();

    return 0;
}