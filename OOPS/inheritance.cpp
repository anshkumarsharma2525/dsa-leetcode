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

class Mammal : public Animal{
public :
    string bloodTemp ;

    Mammal(){
        bloodTemp = "warm";
    }
}; 

class Dog : public Mammal{
    void tailWag(){
        cout << "a Dog wags its tail\n";
    }
};
int main(){

    return 0 ;
}