#include<iostream>
#include<vector>
#include<queue>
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
void preorder(Node* root){//O(n)

    if(root == NULL ){
        return ;
    }

    cout << root->data << endl;
    preorder(root->left);
    preorder(root->right);

    return ;
}


void inorder(Node* root){//O(n)

    if(root == NULL){
        return ;
    }

    inorder(root->left);
    cout << root->data << endl;
    inorder(root->right);

    return ;
}

void postorder(Node* root){//O(n)
    if(root == NULL){
        return ;
    }

    postorder(root->left);
    postorder(root->right);
    cout << root->data << endl;

    return ;
}
void levelorder(Node* root){//O(n)
    if(root == NULL ){
        return ;
    }

    queue<Node*>q ;
    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        Node* curr = q.front();
        q.pop();

        if(curr== NULL){
            cout << endl;
            if(q.empty()){
                break ;
            }

            q.push(NULL);
        }else{
            cout << curr->data << " ";

            if(curr->left != NULL){
                q.push(curr->left);
            }

            if(curr->right != NULL){
                q.push(curr->right);
            }
        }
    }

    cout << endl;
}
int height(Node* root){//recursive
    if(root == NULL){
        return 0 ;
    }

    int lHeight= height(root->left);
    int rHeight= height(root->right);

    int currHeight = max(lHeight,rHeight)+1 ;

    return currHeight  ;
}
int countNodes1(Node* root){
    int count = 0 ;

    if(root == NULL){
        return count ;
    }
    queue<Node*> q ;

    q.push(root);
    while(!q.empty()){
        Node* curr = q.front();
        q.pop();
        count++;

        if(curr->left != NULL){
            q.push(curr->left);
        }
        if(curr->right != NULL){
            q.push(curr->right);
        }
    }

    return count ;
}

int main(){
    vector<int> nodes = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};

    Node* root = buildTree(nodes);
    return 0 ;
}