#include<iostream>
#include<string>
#include<stack>
#include<queue>
using namespace std ;

void firstNonRepeat(string str){// TC : O(n) , SC : O(n)
    queue<char> q;
    int freq[26] ={0};
    for(int i =0 ; i < str.size() ; i++){
        char ch = str[i];
        q.push(ch);
        freq[ch -'a']++;

        while(!q.empty() && freq[q.front() - 'a'] > 1){
            q.pop();
        }

        if(q.empty()){
            cout << "-1\n";
        }else{
            cout << q.front() << endl;
        }
    }

}

void interleaveQueue(queue<int>& Q){// TC : O(n)  , SC  : O(n)
    queue<int> q1 ;
    int size = Q.size();

    for(int i =0 ; i < size/2 ; i++){
        q1.push(Q.front());
        Q.pop();
    }

    while(!q1.empty()){
        Q.push(q1.front());
        q1.pop();
        int temp = Q.front();
        Q.pop();
        Q.push(temp);
    }

    return ;
}

void revQueue(queue<int>& q){
    stack<int> s ;

    while(!q.empty()){
        s.push(q.front());
        q.pop();
    }

    while(!s.empty()){
        q.push(s.top());
        s.pop();
    }
}

void revFirstKEle(queue<int>& q , int k){
    stack<int> s ;
    for(int i =0 ; i < k ; i++){
        s.push(q.front());
        q.pop();
    }

    while(!s.empty()){
        q.push(s.top());
        s.pop();
    }

    for(int i =0 ; i < q.size() - k ; i++){
        int temp = q.front();

        q.pop();

        q.push(temp);
    }

}
int main(){
    return 0 ;
}