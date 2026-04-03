#include<bits/stdc++.h>
using namespace std ;

struct Node{
    int data ;
    Node* next ;

    Node ( int value )
    {
        data = value ;
        next = NULL ;
    }
};

struct Stack {
    
    Node*top ;
    int size ;

    Stack()
    {
        top = NULL ;
        size = 0 ;
    }

    void push( int value )
    {
        Node*tem = new Node ( value ) ;

        if ( tem == NULL )
        {
            cout << "Stack Overflow" << endl;
            return;
        }
        else
        {
            tem->next = top ;
            top = tem ;
            cout << "Pushed " << value << " into the stack" << endl;
            size++;
        }
    }

    void pop()
    {
        if ( top == NULL )
        {
            cout << "Stack underFlow" << endl;
        }
        else 
        {
            Node* tem = top ;
            cout << "Popped " << tem->data << " from the stack" << endl;
            top = top->next ;
            delete(tem);
            size--;
        }
    }

    int peek()
    {
        if ( top == NULL )
        {
            cout << "Stack is Empty" << endl;
            return -1 ;
        }
        else 
        {
            return top->data;
        }
    }

    bool isEmpty ( )
    {
        return top==NULL;
    }

    int isSize()
    {
        return size;
    }
};

int main ()
{
  
    Stack s = Stack();

    s.push(6);
    s.pop();
    cout << s.isSize() << endl;
    cout << s.isEmpty() << endl;
    
    int value = s.peek();

    if (s.isSize()) cout << value << endl;

    s.push(7);
    s.push(7);
    s.push(7);
    s.push(7);
    s.push(7);

    s.push(7);
    s.push(7);  
    
    
   
    return 0 ;
}
