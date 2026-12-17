#include<iostream>
using namespace std ;
class Node{
public :
    int data ;
    Node* next ;

    Node(int val ){
        data = val ;
        next = NULL;
    }
    ~Node(){
        
        if(next != NULL){
            delete next ;
            next = NULL ;
        }
    }
};

class List{
public :
    Node* head ;
    Node* tail ;
    List(){
        head = NULL ;
        tail = NULL ;
    }
    ~List(){
        if(head != NULL){
            delete head ;
            head = NULL ;
        }
    }
    void push_front(int val){
        Node* newNode = new Node(val) ; // dynamic  
        /*we didn't use Node* newNode(val) because it is static */
        if (head == NULL){
            head = tail = newNode;
        }else{
            newNode->next = head ;
            head  = newNode ;
        }
    }
    void push_back(int val){
        Node* newNode = new Node(val); // dynamic 

        if(head == NULL){
            head = tail = newNode;
        }else{
            tail->next = newNode ;   
            tail = newNode;
        }
    }
    void printList(){
        Node* temp = head ;
        while(temp != NULL){
            cout << temp ->data << "->";
            temp = temp->next ;
        }
        cout << "NULL\n";
    }
    void insert(int val , int position){
        Node* newNode = new Node(val); // dynamic 

        Node* temp = head ;
        for(int i =0 ; i < position-1 ; i ++){
            if(temp == NULL){
                cout << "INVALID position\n";
                return ;
            }
            temp = temp -> next ;
        }
        newNode->next = temp->next ;
        temp-> next = newNode ;
    }
    void pop_front(){
        if(head == NULL){
            cout <<"LL is empty\n";
            return ;
        }
        Node* temp = head ;
        head = head-> next ;
        temp -> next = NULL ;
        delete temp ;
    }
    void pop_back(){
        Node* temp= head ;
        while(temp -> next != tail){// or the condition can be (temp->next->next != NULL)
            temp = temp->next;
        }
        temp ->next = NULL;
        delete tail ;
        tail = temp ;
    }
    int iterativeSearch(int key){
        Node* temp = head ;
        int i =0 ;
        while(temp != NULL){
            if(temp -> data == key){
                return i; 
            }
            i++;
            temp = temp ->next; 
        }
        return -1;
    }
    int helper(Node* temp ,int key ){
        if(temp == NULL){
            return -1 ;
        }

        if(temp-> data == key){
            return 0 ;
        }

        int idx = helper(temp->next ,key);
        
        if(idx == -1){
            return -1 ;
        }

        return idx +1 ;
        
    }       
    int recursizeSearch(int key){
        return helper(head,key);
    }
    int size(){
        Node* temp = head ;
        int sz =0 ;
        while(temp != NULL){
            sz ++;
            temp = temp->next;
        }

        return sz ;
    }
    void reverseList(){
        Node* prev=NULL;
        Node* curr=head;
        tail = head ;
        while(curr != NULL){
            Node* next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        head = prev;
        
    }
    void removeNthfromLast(int n){//TC : O(N) , SC : O(1)
        Node* prev = head ;
        for(int i =1 ; i< (size()-n); i++){
            prev = prev-> next ;
        }

        prev->next= prev->next->next;
    }
};
bool detectloop(Node* head){//Floyd's cycle finding algorithm
        Node* sPtr = head;
        Node* fPtr = head ;
        while(fPtr != NULL && fPtr ->next != NULL){
            sPtr = sPtr-> next ;
            fPtr = fPtr-> next->next;
            if(sPtr == fPtr){
                return true;
            }
        }
        return false ;
}
void removeCycle(Node* head){
    Node* sPtr = head ;
    Node* fPtr = head ;
    Node* prevNode=NULL;


    while(fPtr != NULL && fPtr ->next != NULL){
        sPtr = sPtr-> next ;
        fPtr = fPtr-> next->next;
        if(sPtr == fPtr){
            if(sPtr== head){
                fPtr = fPtr->next;
                prevNode=fPtr;
                while(sPtr != fPtr){//or fPtr->next != sPtr
                    prevNode=fPtr;  //no need to use 
                    fPtr = fPtr->next;
                }
                prevNode ->next= NULL;//fPtr -> next = NULL 
                return ;
            }
            sPtr=head ;
            while(sPtr != fPtr){
                sPtr = sPtr->next ;
                prevNode=fPtr;
                fPtr = fPtr->next ;
            }
            prevNode->next = NULL;
            return ;
        }
    }

}
// Node* merge(Node* left , Node* right){
//     Node* i =left;
//     Node* j =right;
//     List ans ;
//     while(i != NULL && j != NULL){
//         if(i->data <= j->data){
//             ans.push_back(i->data);
//             i=i->next;
//         }else{
//             ans.push_back(j->data);
//             j=j->next;
//         }
//     }
//     while(i != NULL){
//         ans.push_back(i->data);
//         i=i->next;
//     }
//     while(j != NULL){
//         ans.push_back(j->data);
//         j=j->next;
//     }
//     return ans.head;
// }
Node* merge(Node* left, Node* right) {
    if (left == NULL) return right;
    if (right == NULL) return left;

    Node* head = NULL;
    Node* tail = NULL;

    while (left != NULL && right != NULL) {
        Node* pick = NULL;
        if(left->data <= right->data) {
            pick = left;
            left = left->next;
        }else{
            pick = right;
            right = right->next;
        }

        if(head == NULL){
            head = tail = pick;
        }else{
            tail->next = pick;
            tail = pick;
        }
    }

    if(left != NULL){
        tail->next = left;
    }else if(right != NULL){
        tail->next = right;
    }

    return head;
}
Node* splitAtMid(Node* head){
    Node* sPtr = head ;
    Node* fPtr = head ;
    Node* prev = NULL ;

    while(fPtr != NULL && fPtr->next != NULL){
        prev = sPtr;
        sPtr = sPtr->next ;
        fPtr = fPtr->next->next ;
    }
    if(prev != NULL){
        prev->next= NULL;
    }
    return sPtr ;
}
Node* mergeSort(Node* head){
    if(head == NULL || head-> next == NULL){
        return head;
    }
    Node* rightHead = splitAtMid(head);

    Node* left = mergeSort(head);        //Left half 
    Node* right = mergeSort(rightHead);   //Right half 
    
    return merge(left,right);
    
}
Node* reverseLinkedlist(Node* head){
    Node* prev=NULL ;
    Node* curr=head ;
    while(curr!= NULL){
        Node* next = curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }

    return prev;
}
Node* mergeZZ(Node* left , Node* right){
    if(left == NULL) return right ;
    if(right == NULL) return left ;

    Node* head = NULL;
    Node* tail = NULL;
    while(left != NULL && right != NULL){
        Node* nextLeft = left->next;
        Node* nextRight = right->next;
        if(head == NULL){
            head=left;
        }
        left->next=right ;
        right->next=nextLeft;


        left=nextLeft;
        tail=right;
        right=nextRight;
    }
    if(left != NULL){
        tail->next=left;
        tail=left;
    }else if(right != NULL){
        tail->next=right ;
        tail=right;
    }
    return head ;
}
Node* ZigZag(Node* head){
    if(head == NULL || head-> next == NULL ){
        return head;
    }
    Node* rightHead = splitAtMid(head);
    Node* rightHeadRev = reverseLinkedlist(rightHead);
    Node* left = head ;
    
    return mergeZZ(left,rightHeadRev);
}

int main(){
    List ll;
    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
    ll.push_back(5);
    ll.printList();
    ll.head =ZigZag(ll.head);
    ll.printList();
    return 0 ;  
}