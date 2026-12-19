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

    void pop(){
        if(isEmpty()){
            cout << "empty\n";
            return ;
        }
        s.pop_front();
    }

    T top(){
        return s.front() ;
    }

    void printStack(){
        list<T> :: iterator itr ;

        for(itr = s.begin() ; itr != s.end(); itr++){
            cout << *itr <<" |_| ";
        }
        cout << "\n";
    }
};

int main(){
    Stack<int> s ;
}