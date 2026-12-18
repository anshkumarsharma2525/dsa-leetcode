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

};

int main(){
    return 0 ;
}