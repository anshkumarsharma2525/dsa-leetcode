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
int main(){
    stack<int> s ;
    s.push(4);
    s.push(3);
    s.push(2);
    s.push(1);

    while(!s.empty()){
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
    s.push(4);
    s.push(3);
    s.push(2);
    s.push(1);
    revStack(s);
    while(!s.empty()){
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}