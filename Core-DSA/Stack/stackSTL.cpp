#include<iostream>
#include<stack>
#include<string>
#include<vector>
using namespace std ;

void pushAtBottom(stack<int> &s , int val){//O(n)
    if(s.empty()){
        s.push(val);
        return ;
    }    

    int temp = s.top();
    s.pop();

    pushAtBottom(s,val);

    s.push(temp);

    return ;
}
void revStr(string &str ){//O(n)
    stack<char> s ;
    int n = str.size();
    for(int i = 0 ; i < n ; i++){
        s.push(str[i]);
    }
    for(int i =0 ; i < n ; i++){
        str[i] = s.top();
        s.pop();
    }

    return ;
}
void revStack(stack<int> &s){
    if(s.empty()){
        return ;
    }

    int temp  = s.top();
    s.pop();

    revStack(s);

    pushAtBottom(s,temp);

    return ;
}
vector<int> StockSpan(vector<int> vec){
    int n = vec.size();
    vector<int> ans ;
    stack<int> s ;

    for(int i =0 ; i < n ; i++){

        while(!s.empty() && vec[i] >= vec[s.top()]){
            s.pop();
        }
        int prev = -1 ;
        if(!s.empty()){ 
            prev = s.top();
        }

       ans.push_back(i-prev);
       s.push(i);
    }
    return ans ;
}
vector<int> NextGreaterELement(vector<int> vec){
    int n = vec.size();
    vector<int> ans(n,-1) ;

    stack<int> s ;
    
    for(int i = n-1 ; i >= 0 ; i--){

        while(!s.empty() && vec[i] > s.top()){
            s.pop();
        }
        int prev = -1 ;
        if(!s.empty()){ 
            prev =  s.top();
        }

       ans[i] = prev ;
       s.push(vec[i]);
    }

    return ans ;
}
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
bool validParantheses(string& str){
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
int main(){
    string str ="}";
    validParantheses(str) ? cout << "valid\n" : cout << "not valid\n" ;
    return 0 ;
}