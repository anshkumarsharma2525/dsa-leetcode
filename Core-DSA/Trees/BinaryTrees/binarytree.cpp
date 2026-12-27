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
Node* buildTree(vector<int> nodes){
    static int i = -1 ;
    i ++ ;

    if(nodes[i] == -1 ){
        return NULL ;
    }

    Node* currNode = new Node(nodes[i]);
    
    currNode->left = buildTree(nodes);
    currNode->right = buildTree(nodes);

    return currNode ;
}