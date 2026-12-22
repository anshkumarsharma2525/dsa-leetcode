#include<iostream>
#include<list>
using namespace std ;

template<class T>
class Queue{
    list<T> l ;
    public :

    bool isEmpty(){
        return l.empty();
    }

    void push(T val){
        l.push_back(val);
    }

    void pop(){
        l.pop_front();
    }

    T front(){
        return l.front();
    }

    void printQueue(){
        while(!l.empty()){
            cout << l.front() << " ";
            l.pop_front();
        }

        cout << endl;
    }
    
};

int main(){
    return 0 ;
}