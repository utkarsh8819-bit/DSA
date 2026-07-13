#include<iostream>
using namespace std;

// Implement it with array
class Stack
{
    int *arr;
    int size;
    int top;

    public:

    bool flag;
    // constructor
    Stack(int s)
    {
        size = s;
        top = -1;
        arr = new int[s];
        flag = 1;
    }

    // Push
    void push(int value)
    {
        if(top==size-1)
        {
            cout<<"Stack overflow";
            return;
        }
        else
        {
            top++;
            arr[top]=value;
            flag = 0;
        }
    }

    // Pop
    void pop()
    {
        if(top==-1)
        {
            cout<<"stack Underflow";
        }
        else{
            top--;
                
            if(top==-1)
            flag=1;
        }
    }

    // Peek
    int peek()
    {
        if(top==-1)
        {
            cout<<"Stack is empty";
        }
        else
        {
            return arr[top];
        }
    }

    // is empty
    bool IsEmpty()
    {
        return top==-1;
    }

    // is size
    int IsSize()
    {
        return top+1;
    }
};

int main()
{
    Stack S(5);
    S.push(5);
    S.push(6);
    S.push(8);
    S.pop();
    cout<<S.IsSize()<<endl;
}