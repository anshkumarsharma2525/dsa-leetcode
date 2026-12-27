#include<iostream>
using namespace std ;

class Stack{
    deque<int> d ;
public :
    void push(int val){
        d.push_front(val);
    }

    void pop(){
        if(d.empty()){
            cout << "queue is empty\n";
            return ;
        }
        d.pop_front();
    }

    int top(){
        return d.front();
    }

    bool isEmpty(){
        return d.empty();
    }
};