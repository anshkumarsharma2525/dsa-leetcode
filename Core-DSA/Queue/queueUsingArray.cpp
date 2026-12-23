#include<iostream>
using namespace std ;

class Queue{
    int* arr ;

    int capacity ;
    int currSize ;

    int f ;
    int r ;
public :
    Queue (int capacity){
        this->capacity = capacity;
        arr = new int(capacity);

        currSize = 0 ;

        f = 0;
        r = -1 ;
    }

};
int main(){
    return 0 ;
}