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

class Solution {
public:
    ListNode* merge(ListNode* head1, ListNode* head2){
        if(head1 == NULL)   return head2;
        if(head2 == NULL)   return head1;

        ListNode* head = NULL ;
        ListNode* tail = NULL ;

        while(head1 != NULL && head2 != NULL ){
            ListNode* select = NULL;
            if(head1->val <= head2->val){
                select = head1 ;
                head1 = head1->next;
            }else{
                select = head2;
                head2 = head2->next;
            }

            if(head == NULL){
                head =tail =  select;
            }else{
                tail ->next = select ;
                tail = select;
            }
        }
        if (head1 != NULL){
            tail->next = head1;
        }else{
            tail->next = head2;
        }

        return head;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        ListNode* head = lists[0] ;

        for(int i = 1 ; i < lists.size() ; i++){
            head = merge(head,lists[i]);
        }

        return head ;
    }
};