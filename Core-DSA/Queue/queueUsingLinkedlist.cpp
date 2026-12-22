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

};

int main(){
    return 0 ;
}