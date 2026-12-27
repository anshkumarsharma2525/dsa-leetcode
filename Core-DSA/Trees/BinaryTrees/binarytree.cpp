#include<iostream>
#include<vector>
using namespace std ;

class Node{
public:
    int data ;

    Node* left ;
    Node* right ;

    Node(int data){
        this->data = data ;
        right = NULL ;
        left = NULL ;
    }
};