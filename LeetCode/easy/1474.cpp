#include<iostream>


// Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution {
public:
    ListNode* deleteNodes(ListNode* head, int m, int n) {
        ListNode* prev = NULL;
        ListNode* sPtr = head;

        while (sPtr != NULL) {
            int M = m;
            while (M != 0 && sPtr != NULL) {
                prev = sPtr;
                sPtr = sPtr->next;
                M--;
            }

            if (sPtr == NULL) {
                break;
            }

            M = n;
            while (M != 0 && sPtr != NULL) {
                ListNode* prev2 = sPtr;
                sPtr = sPtr->next;
                prev2->next = NULL;
                M--;
            }

            prev->next = sPtr;
        }

        return head;
    }
};