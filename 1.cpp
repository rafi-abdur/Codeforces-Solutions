#include<bits/stdc++.h>
using namespace std ;

    // Using Array to Implement Stack 

struct Stack{
    int*arr ;
    int top ;
    int size;

    bool flag ;
    Stack(int sz )
    {
        arr = new int[sz];
        size = sz;
        top = -1 ;
        flag = 0 ;
    }

    void push(int value)
    {
        if ( top + 1 == size )
        {
            cout << "Stack Overflow" << endl;
            return;
        }  
        else 
        {
            top++;
            arr[top] = value ;
            cout << "pushed " << value <<" into the stack" << endl;  
            flag = 1 ;
        } 
    }

    void pop()
    {
        if ( top == -1 ) 
        {
            cout << "Stack underFlow" << endl;
            return;
        }
        else 
        {
            cout <<"Popped "<<arr[top] << " from the Stack" << endl;
            top--;
            if ( top == -1 ) flag = 0;
        }
    }

    int peek()
    {
        if ( top == -1 ) 
        {
            cout << "Stack is Empty" << endl;
            return -1 ;
        }
        else return arr[top] ;
    }

    bool isEmpty()
    {
            return top == -1 ;
    }

    int isSize()
    {
        return top + 1 ;
    }

};
int main ()
{
    Stack  s = Stack(6);

    s.push(-6);

    int val = s.peek();

    if ( s.flag  ) cout << val << endl; //we can handle this by size function 

    

    return 0 ;
}