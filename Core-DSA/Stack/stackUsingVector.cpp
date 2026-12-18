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

    void pop(){
        if(isEmpty()) {
            cout << "<empty>\n" ;
            return  ;
        }
        vec.pop_back();
    }
    
    int top(){
        if(vec.empty()){
            cout << "<empty>\n" ;
            return -1 ;
        }
        return vec.back();
        /* OR use :
        int lastIdx = vec.size() -1 ;
        return vec[lastIdx];
        */
    }

    void printStack(){
        for(auto itr = vec.rbegin() ; itr != vec.rend() ; itr ++){
            cout << *itr << " |_| " ;
        }
        cout << endl;
    }
};

int main(){
    return 0 ;
}