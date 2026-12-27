#include<iostream>
using namespace std ;

class Stack{
    deque<int> d ;
public :
    void push(int val){
        d.push_front(val);
    }

};