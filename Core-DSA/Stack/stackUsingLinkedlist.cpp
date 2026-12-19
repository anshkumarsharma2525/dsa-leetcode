#include<iostream>
#include<list>
#include<iterator>
using namespace std ;
template <class T> 

class Stack{
    list<T> s ;
public :
    bool isEmpty(){
        return s.empty() ;
    }

    void push(T val){
        s.push_front(val);
    }


};

int main(){
    Stack<int> s ;
}