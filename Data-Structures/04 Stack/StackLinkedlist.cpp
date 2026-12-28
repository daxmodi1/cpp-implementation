/**
 * @file
 * @brief Data-structure and algorithm practice example for stack linkedlist.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<stdio.h>
#include<stdlib.h>
#include<iostream>
using namespace std;

struct Node
{
    int data;
    struct Node* next;
};

void show(struct Node *top)
{
    while(top!=NULL)
    {
    printf("The element is: %d\n",top->data);
    top = top->next;
    }
}

int empty(struct Node* top)
{
    if(top==NULL) return 1;
    else return 0;
}

int full(struct Node* top)
{
    struct Node* p = (struct Node *) malloc(sizeof(struct Node));   
    if(p==NULL) return 1;
    else return 0;
}

struct Node* push(struct Node* top, int x){
    if(full(top)){
        printf("Stack Overflow\n");
    }
    else{
        struct Node* n = (struct Node*) malloc(sizeof(struct Node));
        n->data = x;
        n->next = top;
        top = n;
        return top;
    }
}

int pop(struct Node** top){
    if(empty(*top)){
        printf("Stack Underflow\n");
    }
    else{
        struct Node* n = *top;
        *top = (*top)->next;
        int x = n->data;
        free(n);
        return x; 
    }
}

int peak(struct Node* top, int pos){
    struct Node* ptr = top;
    for(int i=0;(i<pos-1) && (ptr!=NULL);i++)
    {
        top = top->next;
    }

    if(ptr!=NULL) return ptr->data;
    else return -1;
}

int main()
{
    struct Node* top = NULL;
    // pusing the elements into the stack
    top = push(top,78);
    top = push(top,34);
    top = push(top,32);

    // traversing the stack which is made by the link list
    show(top);

    // popping out the element from the stack
    int element = pop(&top);
    show(top);
    return 0;
}