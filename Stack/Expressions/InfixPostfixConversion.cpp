/*Rule for Operators
When you read an operator:
Case 1
Current operator has higher precedence than the stack top.

Example:
Stack Top = +
Current   = *
                                       
➡️ Push the current operator.
Case 2
Current operator has lower or equal precedence than the stack top.

Example:
Stack Top = *
Current   = +

➡️ Pop from the stack until this condition is no longer true.
Then push the current operator.
*/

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

    //push element
    void push(char value){
        arr[++top] = value;
    }

    //pop element
    void pop(){
        top--;
    }

    //return top element
    char peek(){
        return arr[top];
    }

    //check whether the stack is empty or not
    bool isEmpty(){
        return top == -1;
    }
    
};

int precedence(char op)
{
    if(op == '^')
        return 3;
    else if(op == '*' || op == '/')
        return 2;
    else if(op == '+' || op == '-')
        return 1;
    else
        return 0;
}

int main(){
    
    //expression from the user
    string exp;
    cout<<"Enter the infix expression: ";
    cin>>exp;

    //object
    Stack st(exp.length());

    //to store the postfix expression
    string postfix = "";

    for (int i = 0; i < exp.length(); i++)
    {
        char ch = exp[i];//store each character in a variable named ch

        //comparing whether the character is operand,operator 
        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9'))
        {
            postfix += ch;

        }else if(ch == '('){ //if the opening parenthesis is present push it directly on the stack
            st.push(ch);

        }else if(ch == ')'){ // ) marks the ending of an expression
            while(st.peek() != '('){
                postfix += st.peek(); // Copy top operator to postfix
                st.pop();             // Remove that operator
            } 
            st.pop();           //loop ended top = ( remove this operator                             
        }else{

            while(!st.isEmpty() && precedence(st.peek() >= precedence(ch)))
            {
                postfix += st.peek();
                st.pop();
            }

            st.push(ch);
        }  
    }

    while(!st.isEmpty())
    {
        postfix += st.peek();
        st.pop();
    }

    cout << "Postfix Expression: " << postfix;

    
    return 0;
}
