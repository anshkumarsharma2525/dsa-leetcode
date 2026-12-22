#include<iostream>
#include<list>
using namespace std ;
template<class T>
class Node{
public :
    T data ;
    Node<T>* next ;

    Node(T data){
        this ->data = data ;
        this ->next = NULL ;
    }
};
template<class T>
class Queue{
    Node<T>* head ;
    Node<T>* tail ;
    public :
    Queue(){
        head = NULL;
        tail = NULL;
    }

    bool isEmpty(){
        if(head == NULL){
            return true ;
        }else{
            return false ;
        }
    }

    void push(T val){
        Node<T>* newNode = new Node<T>(val);
        if(head == NULL){
            head = tail = newNode;
        }else{
            tail->next = newNode ;
            tail = tail->next ;
        }
    }

    void pop(){
        if(head == NULL){
            cout << "queue is empty\n";
            return ;
        }
        Node<T>* temp = head ;
        head = head ->next ;

        temp->next = NULL ;
        delete temp ;
    }

    T front(){
        return head->data ;
    }

    void printQueue(){
        Node<T>* temp = head ;
        while( temp != NULL){
            cout << temp->data  << " ";
            temp = temp->next ;
        }
        cout << endl;
    }
    
};

int main(){
    return 0 ;
}