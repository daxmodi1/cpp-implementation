/**
 * @file
 * @brief Data-structure and algorithm practice example for merge ksorted lists.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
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

class compare {
    public:
        bool operator() (ListNode* a, ListNode* b) {
            return a->val > b->val;
        }
};
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {

        if(lists.empty()) return nullptr;

        priority_queue<ListNode*, vector<ListNode*>, compare > minHeap;

        ListNode* head = NULL;
        ListNode* tail = NULL;

        for(int i = 0; i < lists.size(); i++) {
            if(lists[i]) {
                minHeap.push(lists[i]);
            }
        }


        while(minHeap.size() > 0) {
            ListNode* top = minHeap.top();
            minHeap.pop();


            if(top->next) {
                minHeap.push(top->next);
            }

            if(head == nullptr) {
                head = tail = top;

            }
            else {
                tail->next = top;
                tail = top;
            }
        }
        return head;
    }
};