#include<iostream>
#include<stack>
using namespace std ;

class Solution {
public:
    bool compareParentheses(char ch1 , char ch2){
        if(ch1 == '(' && ch2 == ')'){
            return true ;
        }else if(ch1 =='{' && ch2 == '}'){
            return true ;
        }else if(ch1 == '[' && ch2 == ']'){
            return true ;
        }

        return false ;
    }
    bool isValid(string str) {
        
    stack<char> s ;

    for(auto c : str ){
        if(c == '(' ||c == '{' ||c == '[' ){
            s.push(c);
        }else{
            if(s.empty()){
                return false ;
            }
            if(compareParentheses(s.top() , c)){
                s.pop();
            }else{
                return false ;
            }
        }
    }

    return s.empty();
    }
};