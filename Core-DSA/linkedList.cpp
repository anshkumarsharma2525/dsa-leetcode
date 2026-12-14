#include<iostream>
using namespace std ;
class Node{
    int data ;

public :
    Node* next ;

    Node(int val ){
        data = val ;
        next = NULL;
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
};
int main(){
    List ll ;
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    return 0 ;
}