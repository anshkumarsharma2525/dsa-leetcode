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
int countNodes2(Node* root){//recursive
    if(root == NULL){
        return  0 ;
    }

    int lcount = countNodes2(root->left);
    int rcount = countNodes2(root->right);

    int currCount = lcount + rcount + 1;

    return currCount;
}
int sumOfNodes1(Node* root){
    if(root == NULL){
        return 0 ;
    }

    int sum = 0 ;

    queue<Node*> q ;
    q.push(root);

    while(!q.empty()){
        Node* currSum = q.front();
        q.pop();
        sum += currSum->data ;

        if(currSum ->left != NULL){
            q.push(currSum ->left);
        }
        if(currSum ->right != NULL){
            q.push(currSum ->right);
        }
    }

    return sum ;
}
int sumOfNodes2(Node* root){//recursive
    if(root == NULL){
        return 0 ;
    }

    int lsum = sumOfNodes2(root->left);
    int rsum = sumOfNodes2(root->right);

    return root->data + lsum + rsum ;
}
int diameter1(Node* root){//O(n^2)
    if(root == NULL){
        return 0 ;
    }

    int currDiam = height(root->left) + height(root->right) +1 ;
    int leftDiam = diameter1(root->left);
    int rightDiam = diameter1(root->right);

    return max(currDiam,max(leftDiam,rightDiam));
}

pair<int,int> diameter2(Node* root){//O(n)
    //diameter , height
    if(root == NULL){
        return make_pair(0,0);
    }
    pair<int,int> leftInfo = diameter2(root->left);//LD , LH
    pair<int,int> rightInfo = diameter2(root->right); // RD , RH

    int currHeight = leftInfo.second + rightInfo.second +1 ;
    int finalDiameter = max(currHeight,max(leftInfo.first ,rightInfo.first));
    int finalHeight = max(leftInfo.second , rightInfo.first) + 1 ;

    return make_pair(finalDiameter , finalHeight);
}
int main(){
    return 0 ;
}