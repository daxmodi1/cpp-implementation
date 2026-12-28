/**
 * @file
 * @brief Data-structure and algorithm practice example for doubly linked list.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;

class ListNode {
    public:
    int data;
    ListNode* pre;
    ListNode* next;

    //constructor
    ListNode(int d ) {
        this-> data = d;
        this->pre = NULL;
        this->next = NULL;
    }

    ~ListNode() {
        int val = this -> data;
        if(next != NULL) {
            delete next;
            next = NULL;
        }
    }
};

void print(ListNode* head) {
    ListNode* temp  = head ;

    while(temp != NULL) {
        cout << temp -> data << " ";
        temp  = temp -> next;
    }
    cout << endl;
}

int Length(ListNode* head) {
    int len = 0;
    ListNode* temp  = head ;

    while(temp != NULL) {
        len++;
        temp  = temp -> next;
    }
    return len;
}

void insertBegin(ListNode* &tail, ListNode* &head, int d) {

    if(head == NULL) {
        ListNode* temp = new ListNode(d);
        head = temp;
        tail = temp;
    }
    else{
        ListNode* temp = new ListNode(d);
        temp -> next = head;
        head -> pre = temp;
        head = temp;
    }

}


void insertEnd(ListNode* &tail,ListNode* &head, int d) {
    if(tail == NULL) {
        ListNode* temp = new ListNode(d);
        tail = temp;
        head = temp;
    }
    else{
        ListNode* temp = new ListNode(d);
        tail -> next  = temp;
        temp -> pre = tail;
        tail = temp;
    }

}

void insertAtPosition(ListNode* & tail, ListNode* &head, int position, int d) {
    
    if(position == 1) {
        insertBegin(tail,head, d);
        return;
    }

    ListNode* temp  = head;
    int cnt = 1;

    while(cnt < position-1) {
        temp = temp->next;
        cnt++;
    }

    if(temp -> next == NULL) {
        insertEnd(tail,head,d);
        return ;
    }
    ListNode* node = new ListNode(d);

    node ->next = temp -> next;
    temp -> next -> pre = node;
    temp -> next = node;
    node -> pre = temp;
}

void deleteListNode(int position, ListNode* & head) { 

    if(position == 1) {
        ListNode* temp = head;
        temp -> next -> pre = NULL;
        head = temp ->next;
        temp -> next = NULL;
        delete temp;
    }
    else
    {
        ListNode* curr = head;
        ListNode* pre = NULL;

        int cnt = 1;
        while(cnt < position) {
            pre = curr;
            curr = curr -> next;
            cnt++;
        }

        curr -> pre = NULL;
        pre -> next = curr -> next;
        curr -> next = NULL;

        delete curr;

    }
}



int main() {


    ListNode* head = NULL;
    ListNode* tail = NULL;

    print(head);

    insertBegin(tail,head, 11);
    print(head);
    cout << "head  " << head -> data << endl;
    cout << "tail  " << tail -> data << endl;

    insertBegin(tail,head, 13);
    print(head);
    cout << "head  " << head -> data << endl;
    cout << "tail  " << tail -> data << endl;

    insertBegin(tail,head, 8);
    print(head);
    cout << "head  " << head -> data << endl;
    cout << "tail  " << tail -> data << endl;

    insertEnd(tail,head, 25);
    print(head);
    cout << "head  " << head -> data << endl;
    cout << "tail  " << tail -> data << endl;

    insertAtPosition(tail, head, 2, 100);
    print(head);
    cout << "head  " << head -> data << endl;
    cout << "tail  " << tail -> data << endl;

    insertAtPosition(tail, head, 1, 101);
    print(head);

    cout << "head  " << head -> data << endl;
    cout << "tail  " << tail -> data << endl;

    insertAtPosition(tail, head, 7, 102);
    print(head);
    cout << "head  " << head -> data << endl;
    cout << "tail  " << tail -> data << endl;

    deleteListNode(7, head);
    print(head);
    cout << "head  " << head -> data << endl;
    cout << "tail  " << tail -> data << endl;
    return 0;
}