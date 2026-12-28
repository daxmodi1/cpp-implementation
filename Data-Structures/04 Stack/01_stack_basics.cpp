/**
 * @file
 * @brief Introductory stack practice example.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<stack>
using namespace std;


void deleteMid(stack<int> &st,int count, int size) {
    if(count == size/2) {
        st.pop();
        return;
    }

    int element = st.top();
    st.pop();
    
    deleteMid(st, count + 1, size);

    st.push(element);
}

void insertBottom(stack<int> &st, int element) {
    if(st.empty()) {
        st.push(element);
        return ;
    }


    int num = st.top();
    st.pop();

    insertBottom(st, element);

    st.push(num);
}

void reverseStack(stack<int> &st){
    if(st.empty()) {
        return;
    }


    int num = st.top();
    st.pop();

    reverseStack(st);

    insertBottom(st, num);
}

void rightInsert(stack <int> &st, int element) {
     if(st.empty() || (!st.empty() && st.top() < element) ) {
        st.push(element);
        return;
    }

    int num = st.top();
    st.pop();

    rightInsert(st, element);

    st.push(num);
}

void sortStack(stack<int> &s) {
    if(s.empty()) {
        return;
    }

    int num = s.top();
    s.pop();

    sortStack(s);

    rightInsert(s, num);
}

bool findRedundantBrackets(string &s)
{
    stack<char> st;
    for(int i=0; i<s.length(); i++) {
        char ch =s[i];
        
        if(ch == '(' || ch == '+' ||ch == '-' || ch == '*' || ch == '/') {
            st.push(ch);
        }
        else
        {
            if(ch == ')') {
                bool isRedundant = true;
                
                while(st.top() != '(') {
                    char top = st.top();
                    if(top == '+' ||top == '-' || top == '*' || top == '/') {
                        isRedundant = false;
                    }
                    st.pop();
                }
                
                if(isRedundant == true)
                    return true;
                st.pop();
            }
            
        } 
    }
    return false;
}

int main() 
{
    stack<int> st;
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(9);
    st.push(6);

    // reverseStack(st);
    sortStack(st);
    while(!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
    return 0;
}