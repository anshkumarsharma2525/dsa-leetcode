#include<iostream>
using namespace std ;

template <class T>
class Node{
public :
    T data ;
    Node* next ;

    Node(T val){
        data = val ;
        next = NULL;
    }
}; 

template <class T> 
class Stack{
    Node<T>* head ;
    Node<T>* tail ;
public :
    Stack(){
        head = NULL;
        tail = NULL;
    }

    bool isEmpty(){
        if(head == NULL) {
            return true;
        }else{
            return false;
        }
    }

    void push(T val){
        Node<T>* newNode = new Node<T>(val) ; 

        if (head == NULL){
            head = tail = newNode;
        }else{
            newNode->next = head ;
            head  = newNode ;
        }
    }

    void pop(){
        if(head == NULL){
            cout <<"empty\n";
            return ;
        }
        Node<T>* temp = head ;
        head = head-> next ;
        temp -> next = NULL ;
        delete temp ;
    }

    T top(){
        return head->data ;
    }

    void printStack() {
        Node<T>* temp = head;
        while (temp != NULL) {
            cout << temp->data << " |_| ";
            temp = temp->next;
        }
        cout << "\n";
    }
};

int main(){
}