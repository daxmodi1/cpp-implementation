/**
 * @file
 * @brief Data-structure and algorithm practice example for circular linked list.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<map>
using namespace std;

class ListNode {
    public:
    int data;
    ListNode* next;

    ListNode(int d) {
        this->data = d;
        this->next = NULL;
    }

    ~ListNode() {
        int value = this->data;
        if(this->next != NULL) {
            delete next;
            next = NULL;
        }
    }

};

void insertListNode(ListNode* &head, int element, int d) {
    

    if(head == NULL) {
        ListNode* newListNode = new ListNode(d);
        head = newListNode;
        newListNode -> next = newListNode;
    }
    else{
        ListNode* curr = head;

        while(curr->data != element) {
            curr = curr -> next;
        }
        ListNode* temp = new ListNode(d);
        temp -> next = curr -> next;
        curr -> next = temp;

    }

}    

void print(ListNode* head) {

    ListNode* temp = head;

    if(head == NULL) {
        cout << "List is Empty "<< endl;
        return ;
    }

    do {
        cout << head -> data << " ";
        head = head -> next;
    } while(head != temp);

    cout << endl;
} 

void deleteListNode(ListNode* &head, int value) {

    if(head == NULL) {
        cout << " List is empty, please check again" << endl;
        return;
    }
    else{

        ListNode* prev = head;
        ListNode* curr = prev -> next;

        while(curr -> data != value) {
            prev = curr;
            curr = curr -> next;
        }

        prev -> next = curr -> next;

        if(curr == prev) {
            head = NULL;
        }
        else if(head == curr ) {
            head = prev;
        }

        curr -> next = NULL;
        delete curr;

    }

}

bool isCircularList(ListNode* head) {
 
    if(head == NULL) {
        return true;
    }

    ListNode* temp = head -> next;
    while(temp != NULL && temp != head ) {
        temp = temp -> next;
    }

    if(temp == head ) {
        return true;
    }

    return false;

}

bool detectLoop(ListNode* head) {

    if(head == NULL)
        return false;

    map<ListNode*, bool> visited;

    ListNode* temp = head;

    while(temp !=NULL) {

        if(visited[temp] == true) {
            return true;
        }

        visited[temp] = true;
        temp = temp -> next;

    }
    return false;

}


int main() {

    ListNode* head = NULL;

   insertListNode(head, 5, 3);
    print(head);

   insertListNode(head, 3, 5);
   print(head);


    insertListNode(head, 5, 7);
    print(head);

    insertListNode(head, 7, 9);
    print(head);

    insertListNode(head, 5, 6);
    print(head);
    
    insertListNode(head, 9, 10);
    print(head);

    insertListNode(head, 3, 4);
    print(head);
   

    deleteListNode(head, 5);
    print(head);

    if(isCircularList(head)) {
        cout << " Linked List is Circular in nature" << endl;
    }
    else{
        cout << "Linked List is not Circular " << endl;
    }

    return 0;
}