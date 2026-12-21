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
int main(){
    vector<int> stock= {100 , 80 , 60 , 70 , 60,85,120};
    vector<int> span = StockSpan(stock);

    for(auto val : span){
        cout << val << " " ;
    }
    cout << "\n";
    return 0 ;
}