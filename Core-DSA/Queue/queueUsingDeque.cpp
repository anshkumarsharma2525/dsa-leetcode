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


};