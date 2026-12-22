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

    
    
};

int main(){
    return 0 ;
}