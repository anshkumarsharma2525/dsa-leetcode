#include<iostream>
#include<string>
using namespace std ;

class Car{
public :
    string name ; 
    string color ;
    int *milage ;
    Car(string name , string color){// paramerterized constructor 
        this -> name = name ;
        this -> color = color ; 
        milage = new int ;//
        *milage = 12 ;
    }
   Car(Car &original){// deep copy constructor
        name = original.name ;
        color  = original.color ;
        milage  = new int ;
        *milage = *original.milage;
   }
   ~Car(){
        cout << "dellocating heap memory\n";
        if(milage != NULL){
            delete milage ;
            milage = NULL ;
        }
   }
};

int main(){
    Car c1("maruti 800","black");
    cout << c1.name << endl;
    cout << c1.color << endl;
    cout << *c1.milage << endl;

    return 0 ;
}