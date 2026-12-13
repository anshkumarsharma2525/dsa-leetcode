#include<iostream>
#include<string>
using namespace std ;

class Animal{
public :
    string color ;

    void eat(){
        cout << "eats\n";
    }

    void breathe(){
        cout << "breathes\n";
    }
};
class Fish : protected Animal{
public :
    int fins ;
    
    void swims (){
        cout << "swims\n" ;
    }

};
int main(){
    Fish f1 ;
    f1.fins= 3 ;
    // f1.color="black"; this will give error as the innheritance is protected (only accessible inside class)
    return 0 ;
}