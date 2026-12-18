#include<iostream>
using namespace std ;
// Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
int sizeofLL(ListNode* head){
    ListNode* temp = head ;
    int size = 0 ;
    while(temp != NULL){
        size++;
        temp = temp->next ;
    }
    return size ;
}
class Solution {
public:
    ListNode* swapNodes(ListNode* head, int k) {
        if(head == NULL) return NULL ;

        ListNode* a = head ;

        for(int i =1 ; i < k ; i++){
            if(a==NULL) return head ;
            a= a->next;
        }

        ListNode* b = head ;
        ListNode* curr = a ;
        while(curr->next != NULL && curr != NULL){ // to prevent out of bound case of k we added (curr != NULL)
            if(b==NULL) return head ;
            curr= curr->next;
            b= b->next;
        }

        swap(a->val,b->val);

        return head ;
    }
};
