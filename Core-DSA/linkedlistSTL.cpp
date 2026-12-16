#include<iostream>
#include<list>
#include<iterator>
using namespace std ;

int main(){ 
    list<int> ll ;
    list<int> :: iterator itr ;
    
    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);

    for(itr = ll.begin() ; itr != ll.end(); itr++){
        cout << *itr << endl;
    }
    return 0 ;
}