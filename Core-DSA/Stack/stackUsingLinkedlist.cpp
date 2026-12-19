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

};

int main(){
    Stack<int> s ;
}