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
    void push(int data ){

        if(capacity == currSize){
            cout << "queue is FULL\n";
            return;
        }

        r= (r+1)% capacity;
        arr[r] = data ;

        currSize ++ ;
    }

    bool isEmpty(){
        return currSize == 0 ;
    }

};
int main(){
    return 0 ;
}