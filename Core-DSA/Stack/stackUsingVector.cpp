#include<iostream>
#include<vector>
#include<iterator>
using namespace std ;
template <class T>
class Stack{    
    vector<T> vec ;
public :
    bool isEmpty(){
        return vec.empty();
    }

    void push(T val){
        vec.push_back(val);
    }

    void pop(){
        if(isEmpty()) {
            cout << "<empty>\n" ;
            return  ;
        }
        vec.pop_back();
    }
    
    T top(){
        // if(vec.empty()){
        //     cout << "<empty>\n" ;
        //     return -1 ;
        // }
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
    Stack<int> s;
    return 0 ;
}