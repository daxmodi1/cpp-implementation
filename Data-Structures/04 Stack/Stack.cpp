/**
 * @file
 * @brief Data-structure and algorithm practice example for stack.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;


class stack {
    public:
        int top;
        int size;
        int *arr;

    stack(int size){
        top = -1;
        this -> size = size;
        arr = new int[size];
    }


    void push(int element) {
        if(size - top > 1) {
            top++;
            arr[top] = element;
        }
        else {
            cout<<"Stack Overflow!"<<endl;
        }
    }

    void pop() {
        if(top>=0) {
            top--;
        }
        else{
            cout<<"Stack Underflow!"<<endl;
        }
    }

    int peek() {
        if(top>=0 && top<size) {
            return arr[top];
        }
        return -1;
    }

    int length() {
        return top+1;
    }

    bool isEmpty() {
        if(top == -1) return true;
        return false;
    } 
};

int main()
{
    stack s(10);
    s.push(23);
    cout<<s.peek()<<endl;
    s.push(34);
    cout<<s.peek()<<endl;
    cout<<s.length()<<endl;
    cout<<s.isEmpty()<<endl;
    s.pop();
    cout<<s.peek()<<endl;
    return 0;
}