/**
 * @file
 * @brief Data-structure and algorithm practice example for partition list.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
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
class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode*temp=head;
        ListNode*low=new ListNode(-1);
        ListNode*high=new ListNode(-1);
        ListNode*tlow=low;
        ListNode*thigh=high;
        while(temp!=NULL){
            if(temp->val < x){
                tlow->next=temp;
                tlow=tlow->next;
            }
            else{
                thigh->next=temp;
                thigh=thigh->next;
            }
            temp=temp->next;
        }
        thigh->next=NULL;
        tlow->next=high->next;
        return low->next;
    }
};