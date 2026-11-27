/*Reverse a String Using Stack (Array Implementation)*/

#include<iostream>

using namespace std;

class Stack{
    int top;
    public:
        char* arr;
        int size;

        Stack(int s){
            size = s;
            arr = new char[size];
            top = -1;
        }

        //input string
        void input(){
            for (int i = 0; i < size; i++)
            {
                cin>>arr[i];
            }
            
        }

        //reverse string
        void reverse(){
            for (int i = size; i >= 0; i--)
            {
                cout<<arr[i];
            }
            cout<<endl;
            
        }

        ///display
        void display(){
            for (int i = 0; i < size; i++)
            {
                cout<<arr[i];
            }
            
        }



};
int main(){
    int n;
    cout<<"Enter string size: ";
    cin>>n;

    Stack st(n);
    st.input();

    cout<<"Original String: ";
    st.display();
    cout<<endl;

    cout<<"Reversed String: ";
    st.reverse();
    //st.display();

    return 0;
}