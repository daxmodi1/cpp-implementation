/**
 * @file
 * @brief Data-structure and algorithm practice example for linked list.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;

class ListNode {
    public:
        int val;
        ListNode* next;

        ListNode(int val){
            this->val = val;
            this->next = NULL;
        } 

        ~ListNode() {
            if(this->next != NULL) {
                delete next;
                this->next = NULL;
            }
    }
};

void print(ListNode* head) {
    if(head == NULL) {
        cout<<"The linked list is empty."<<endl;
        return;
    }

    ListNode* ptr = head;
    while(ptr != NULL) {
        cout<<ptr->val<<" ";
        ptr = ptr->next;
    }
    cout<<endl;
}

void insertBegin(ListNode* &head, int data) {
    ListNode* node = new ListNode(data);
    node->next = head;
    head = node;
}

void insertEnd(ListNode* &head, int data) {
    ListNode* node = new ListNode(data);
    if(head == NULL) {
        head = node;
        return ;
    }

    ListNode* ptr = head;
    while(ptr->next != NULL){
        ptr = ptr->next;
    }
    ptr->next = node;
}
 
void insertIndex(ListNode* &head, int data, int index) {
    ListNode* node = new ListNode(data);
    if(index == 1) {
        insertBegin(head, data);
        return ;
    }

    ListNode* ptr = head;
    int i = 1;
    while(i != index - 1) {
        ptr = ptr->next;
        i++;
    }

    node->next = ptr->next;
    ptr->next = node;
}

void deleteNode(ListNode* &head, int pos) {
    if(pos == 1) {
        ListNode* node = head;
        head = head->next;
        node->next = NULL;
        delete node;
    }

    else {
        ListNode* curr = head;
        ListNode* pre = head;

        int cnt = 1;

        while(cnt < pos) {
            pre = curr;
            curr = curr->next;
            cnt++;
        }

        pre->next = curr->next;
        curr->next = NULL;
        delete curr;
    }
}

bool isCircularList(ListNode* head) {
    if(head == NULL) {
        return true;
    }

    ListNode* temp = head->next;
    while(temp != NULL && temp != head ) {
        temp = temp->next;
    }

    if(temp == head ) {
        return true;
    }

    return false;
}

ListNode* mergeList(ListNode* &left, ListNode* &right) {
    if(left == NULL)
        return right;

    if(right == NULL)
        return left;

    ListNode* ans = new ListNode(-1);
    ListNode* temp = ans;

    while(left != NULL && right != NULL) {
        if(left -> val < right -> val ) {
            temp -> next = left;
            temp = left;
            left = left -> next;
        }
        else
        {
            temp -> next = right;
            temp = right;
            right = right -> next;
        }
    }

    while(left != NULL) {
        temp -> next = left;
        temp = left;
        left = left -> next;
    }

    while(right != NULL) {
        temp -> next = right;
        temp = right;
        right = right -> next;
    }

    ans = ans -> next;
    return ans;
}

ListNode* findMid(ListNode* head) {
    ListNode* fast = head->next;
    ListNode* slow = head;

    while(fast && fast->next) {
        fast = fast->next->next;
        slow = slow->next;
    }

    return slow;
}


ListNode* sortList(ListNode* &head) {
    if(head == NULL || head->next == NULL) {
        return head;
    }

    ListNode* mid = findMid(head);
    
    ListNode* left = head;
    ListNode* right = mid->next;
    mid->next = NULL;

    left = sortList(left);
    right = sortList(right);


    ListNode* result = mergeList(left, right);
    return result;
}


int main() {
    ListNode* node1 = new ListNode(5);
    print(node1);
    insertBegin(node1,23); 
    print(node1);
    insertEnd(node1, 34);
    print(node1);
    insertIndex(node1, 22, 1);
    print(node1);

    sortList(node1);
    print(node1);
    return 0;
}