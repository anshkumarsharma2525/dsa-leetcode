#include<iostream>
#include<vector>
#include<iterator>
using namespace std ;

class Stack{    
    vector<int> vec ;
public :
    bool isEmpty(){
        return (vec.empty()== 0 ? true : false);
    }

    void push(int val){
        vec.push_back(val);
    }

};

int main(){
    return 0 ;
}