#include<iostream>
#include<string>
using namespace std ;
// Animal ->(Fish,Mammal,Bird)  example of hierarchial inheritance
// Animal -> Mammal -> Dog      example of multi-level inheritance
// combination of hierarchial and multi-level leads to hybrid inheritance 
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

class Bird : public Animal{
public :
    void fly(){
        cout << "bird is flying\n";
    }
};
class Teacher {
public :
    double salary ;
    string subject ;
};
class Student {
public :
    int rollno ;
    float cgpa ;
};
class TA : public Student  ,public Teacher {
public :
    string name ;
};
int main(){
    return 0 ;
}