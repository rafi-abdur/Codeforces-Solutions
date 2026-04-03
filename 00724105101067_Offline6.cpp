#include<bits/stdc++.h>
using namespace std ;

stack<char> s ;

int priority(char c )
{
    if ( c == '^' ) return 100 ;
    else if ( c == '*' || c == '/' ) return 50 ;
    else if ( c == '+' || c == '-') return 10 ;
    else return 5 ;
}

int main ()
{
    string infix , postfix = "" ;
    getline(cin, infix);

    for ( int i = 0 ; i < infix.size() ; i++ )
    {
        if ( isspace(infix[i])) continue;

        if ( isdigit(infix[i]))
        {
            while (i < infix.size() && isdigit(infix[i]))
            {
                postfix += infix[i] ;
                i++;
            }
            i--;
            postfix += " " ;
        }
        else if ( infix[i] == '(') s.push(infix[i]) ;
        else if ( infix[i] == ')')
        {
            while ( !s.empty() && s.top() != '(')
            {
                postfix += s.top(); 
                postfix += " ";
                s.pop();
            }
            if(!s.empty()) s.pop();
        }
        else 
        {
            while(!s.empty() && s.top() != '(' && priority(s.top()) >= priority(infix[i]))
            {
                postfix += s.top();
                postfix += " ";
                s.pop();
            }
            s.push(infix[i]);
        }
    }

    while ( !s.empty())
    {
        postfix += s.top();
        postfix += " ";
        s.pop();
    }
   
    cout << "postfix: " << postfix << endl;

    stack<double> st ;

    for ( int i = 0 ; i < postfix.size() ; i++ )
    {
        if ( isspace(postfix[i])) continue;
        
        string number = "";
        if(isdigit(postfix[i]))
        {
            while ( i < postfix.size() && isdigit(postfix[i]))
            {
                number += postfix[i];
                i++;
            }
            i--;
            st.push(stod(number));
        }
        else
        {
            double x = st.top();
            st.pop();
            double y = st.top();
            st.pop();

            if ( postfix[i] == '+')
            {
                st.push(y+x);
            }
            else if ( postfix[i] == '-')
            {
                st.push(y-x);
            } 
            else if ( postfix[i] == '*')
            {
                st.push(y*x);
            }
            else if ( postfix[i] == '/')
            {
                st.push(y/x);
            }
        }
    }

    cout << "Evaluation Result : " << st.top() << endl;


    return 0 ;
}