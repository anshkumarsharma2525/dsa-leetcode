#include<iostream>

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* ptrA = headA ;
        while(ptrA != NULL){
            ListNode* ptrB = headB ;
            while(ptrB != NULL){
                if(ptrA == ptrB){
                    return ptrA;
                }
                ptrB = ptrB->next;
            }
            ptrA=ptrA->next;
        }
        return NULL;
    }
};