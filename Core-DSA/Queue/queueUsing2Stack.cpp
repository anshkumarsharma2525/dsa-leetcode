#include<iostream>
#include<stack>
using namespace std ;
template <class T>
class Queue{
    stack<T> s1 ;
    stack<T> s2 ;
public :
    void push(T val){//O(n)
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }
        s1.push(T);
        while(!s2.empty()){
            s1.push(s2.top());
            s2.pop();
        }
    }
    void pop(){//O(1)
        if(s1.empty()){
            cout << "queue is empty\n";
            return ;
        }
        s1.pop();
    }
    T front(){//O(1)
        return s1.top();
    }

    bool isEmpty(){
        return s1.empty();
    }
};


int main(){
    return 0 ;
}