#include<iostream>
#include<stack>
#include<string>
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
int main(){
    string str = "abcd";

    revStr(str);
    for(int  i =0 ; i < str.size() ; i++){
        cout << str[i] ;
    }
    cout << endl;
}