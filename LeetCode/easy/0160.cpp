#include<iostream>

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {//TC :O(n^2)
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
class Solution2 {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {//TC :O(n)
        if(headA == NULL || headB == NULL ){
            return NULL ;
        }
        ListNode* a = headA;
        ListNode* b = headB;

        while(a != b){
            if(a == NULL){
                a = headB;
            }else {
                a=a->next;
            }

            if(b == NULL){
                b = headA;
            }else{
                b = b->next;
            }
        }

        return a ;

    }
};