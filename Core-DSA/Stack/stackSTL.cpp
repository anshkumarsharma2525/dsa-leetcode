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
bool duplicateParentheses(string str){
    stack<char> s ;

    for(int i =0 ; i < str.size() ; i++){
        if(!(str[i] == ')' ||str[i] == '}' || str[i] == ']')){
            s.push(str[i]);
        }else{
            char temp ='1';
            if(str[i] == '}'){
                temp = '{';
            }else if(str[i] == ']'){
                temp = '[';
            }else if(str[i] == ')'){
                temp = '(';
            }
            // s.pop();
            int check =0 ;
            while(s.top() != temp ){
                s.pop();
                check++;
            }
            if(s.top() == temp && check != 0){
                s.pop();
            }
            
            if(check == 0){
                return true ;
            }

        }
    }   

    return false;
}
int main(){ 

    string str = "((a+b)+(c+d))";
    string str2 = "(())";

    cout << duplicateParentheses(str) << endl;
    cout << duplicateParentheses(str2) << endl;
    return 0 ;
}