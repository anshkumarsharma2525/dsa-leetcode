#include<iostream>
#include<deque>
using namespace std ;

class Queue{
    deque<int> d ;
public :
    void push(int val){
        d.push_back(val);
        return ;
    }

    void pop(){
        if(d.empty()){
            cout << "queue is empty\n";
            return ;
        }
        d.pop_front();
        return ;
    }

    int front(){
        return d.front();
    }

    bool isEmpty(){
        return d.empty();
    }
};