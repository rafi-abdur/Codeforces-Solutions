#include<bits/stdc++.h>
using namespace std ;

struct Node {

    int data ;
    Node* next ;
    Node* prev ;
};
Node* Head = NULL ;
Node* Tail = NULL ;

int list_size()
{
    int size = 0 ;

    Node*tem = Head ;
    while(tem)
    {
        tem = tem->next ;
        size++;
    }

    return size ;
}


void insertFirst(int value)
{
    Node*tem = new Node();
    tem->data = value ; 
    if ( Head == NULL and Tail == NULL )
    {
        tem->prev = tem->next = NULL ;
        Head = tem ;
        Tail = tem ;
    }
    else 
    {
        tem->next = Head ;
        tem->prev = NULL ;
        Head->prev = tem ;
        Head = tem ;
    }
}
void insertLast( int value )
{
        Node*tem = new Node();
        tem->data = value;

        if ( Head == NULL and Tail == NULL )
        {
            tem->prev = tem->next = NULL ;
            Head = tem ;
            Tail = tem ;
        }
        else 
        {
            Tail->next = tem ;
            tem->prev = Tail ;
            Tail = tem ;
            tem->next = NULL ;
        }
}

void insertByPosition(int pos,int value )
{
    int sz = list_size();
    if ( pos < 1  or pos > sz +1 ) cout << "Outofrange" << endl;
    else if(pos==1) insertFirst(value);
    else if ( pos == sz + 1 ) insertLast(value);
    else 
    {
        Node* newNode = new Node;
        newNode->data = value ;

        Node* tem = Head;
        
        for ( int i = 1 ; i < pos - 1 ; i++)
        {
            tem = tem->next ;
        }
        newNode->next = tem->next;
        newNode->prev = tem ;

        tem->next->prev = newNode;
        tem->next = newNode;
    }
    
}
void insertByValue(int target , int newValue)
{

    if ( Head == NULL )
    {
        cout << "List is Empty" << endl;
        return;
    }

    Node*tem = Head ;

    while ( tem->data != target and tem->next !=NULL )
    {
        tem = tem->next ;
    }

    if ( tem->next == NULL  and tem->data != target )
    {
        cout << "Value " << target << " not found" << endl;
        return;
    }

    
    
    if ( tem == Tail ) 
    {
        insertLast(newValue);
    }
    else 
    {
        Node*newNode= new Node();
        newNode->data = newValue ;
        newNode->next = tem->next ;
        newNode->prev = tem ;
        tem->next->prev = newNode;
        tem->next = newNode;
    }
   

}

void delFirst()
{
    if ( Head == NULL and Tail == NULL )
    {
        cout << "List is empty" << endl;
        return;
    }

    if ( Head->next == NULL )
    {
        delete ( Head ) ;
        Head = Tail = NULL ;
    }
    else 
    {
        Node* tem = Head ;
        Head = Head->next ;
        Head->prev = NULL ;
        delete ( tem ) ;
    }

}

void delLast()
{
    if(Head == NULL and Tail == NULL )
    {
        cout << "List is empty" << endl;
        return;
    }

    if ( Head->next == NULL )
    {
        delete ( Head ) ;
        Head = Tail = NULL ;
    }
    else 
    {
        Node*tem = Tail;
        Tail = Tail->prev;
        Tail->next = NULL ;
        delete ( tem ) ;
    }
}

void delByPosition(int pos)
{

    if ( Head == NULL and Tail == NULL )
    {
        cout << "List is Empty" << endl;
        return;
    }

    int sz = list_size();

    if ( sz <1 or pos > sz ) 
    {
        cout << "Invalid Position" << endl;
        return;
    }

    if ( pos == 1 )
    {
        delFirst();
    }
    else if ( pos == sz )
    {
        delLast();
    }
    else 
    {
        Node*tem = Head ;
        while (--pos)
        {
            tem = tem->next ;
        }

        tem->prev->next = tem->next;
        tem->next->prev = tem->prev ;
        delete(tem);
    }
}
void delByValue(int value)
{
    if( Head == NULL and Tail == NULL )
    {
        cout << "List is empty" << endl;
        return;
    }
    
    Node*tem = Head ;

    while ( tem->next != NULL and tem->data != value )
    {
        tem = tem->next ;
    }

    if ( tem->next == NULL and tem->data != value )
    {
        cout << "value is not Found in the list " << endl;
        return;
    }

    if ( tem == Head ) delFirst();
    else if ( tem == Tail ) delLast();
    else 
    {
        tem->prev->next = tem->next ;
        tem->next->prev = tem->prev;
        delete(tem);
    }


}
void printingF()
{
    if (Head==NULL and Tail == NULL )
    {
        cout << "List is Empty" << endl;
        return;
    }
    Node* tem = Head ;
    while(tem!=NULL){
        cout << tem->data << " " ;
        tem = tem->next ;
    }
    cout << endl;
}
void printingB()
{
    if (Head==NULL and Tail == NULL )
    {
        cout << "List is Empty" << endl;
        return;
    }
    Node*tem = Tail ;
    while (tem!=NULL){
        cout << tem->data << " " ;
        tem = tem->prev ;
    }
    cout << endl;
}
void searching(int target)
{
    Node*tem = Head ;

    while (tem)
    {
        if ( tem->data == target )
        {
            cout << "Value: " << target << " is Found" << endl;
            return;
        }
        tem = tem->next ;
    }
    cout << "Value : " << target << " is not Found" << endl;
    return;
}
void lastNode()
{
    if ( Head==NULL and Tail== NULL )
    {
        cout << "List is empty" << endl;
        return;
    }
    else 
    {
        cout << "Last Node is " << Tail->data << endl;
    }
}
void previous_of_last_node()
{
    int sz = list_size();
    if ( sz >= 2 )
    {
        cout << "Previous Last Node is " << Tail->prev->data << endl;
        return;
    }
    else
    {
        cout << "Previous of Last Node not exists" << endl;
        return;
    }
}
void reversePrint()
{
    if (Head == NULL and Tail == NULL)
    {
        cout << "List is empty" << endl;
        return;
    }
    Node*tem = Tail ;

    cout << "Reverse Print: " ;

    while ( tem )
    {
        cout << tem->data << " " ;
        tem = tem->prev ;
    }

    cout << endl;
}
int main ()
{

    insertFirst(5);
    insertFirst(7);
    insertLast(9);
    insertFirst(99);
    insertFirst(10);
    insertFirst(150);
    insertFirst(25);
    insertFirst(110);
    
    insertByPosition(2,100);
    insertByValue(9,200);

    delFirst();
    delLast();

    delByPosition(2);
    delByValue(5);

    lastNode();
    searching(100);
    previous_of_last_node();
    int sz = list_size();
    cout << "size of the linked list : " << sz << endl;
    reversePrint();

    


    printingF();
    printingB();

    return 0 ;
}