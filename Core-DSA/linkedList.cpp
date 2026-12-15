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
    Node* head ;
    Node* tail ;
public :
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
};
int main(){
    List ll ;
    ll.push_front(2);
    ll.push_front(1);
    ll.push_back(3);
    ll.push_back(4);
    ll.push_back(5);
    ll.printList();//1->2->3->4->5->NULL
    ll.insert(100,2);
    ll.printList();//1->2->100->3->4->5->NULL
    ll.pop_front();
    ll.printList();//2->100->3->4->5->NULL
    ll.pop_back();
    ll.printList();//2->100->3->4->NULL
    cout << ll.iterativeSearch(100) << endl;
    cout << ll.recursizeSearch(100) << endl;
    return 0 ;  
}