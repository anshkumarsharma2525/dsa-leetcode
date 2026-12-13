#include<iostream>
#include<string>
using namespace std ;
class Teacher {

private://access modifier (private)
    double salary ;

public ://access modifier (public)
    string name , dept , subject ;//attributes or properties 

    /*
    Teacher(){//non parameterized constructor 
        dept ="cse";
    }
    */

    Teacher (string name , string dept , string subject , double salary){// paramerterized constructor 
        this ->name = name ;
        this ->dept = dept ;
        this->subject = subject ;
        this->salary = salary ;
    }

    void getInfo(){
        cout << name << endl;
        cout << dept << endl;
        cout << subject << endl;
        cout << getSalary() << endl;
    }

    void changeDept(string newDept){//methods or member function 
        dept = newDept;
    }

    void setSalary(double s){//setter   
        s = salary ;
    }

    double getSalary(){//getter 
        return salary ;
    }

};
//practice Q:
class User{
    int id ;
    string password ;
public :
    string username ;

    User(int id){
        this-> id = id ;
    }

    void setPassword(string password){
        this -> password = password ;
    }
    string getPassword(){
        return password ;
    }
};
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
    /*
    Car(Car &original){// shallow copy constructor 
        name = original.name ;
        color = original.color ;
        milage = original.milage;
    }*/
   Car(Car &original){// deep copy constructor
        name = original.name ;
        color  = original.color ;
        milage  = new int ;
        *milage = *original.milage;
   }
};

int main(){
    Car c1("maruti 800","black");
    Car c2(c1);
    cout << c2.name << endl;
    cout << c2.color << endl;
    cout << *c2.milage << endl;

    //changing the value of milage of c2 
    *c2.milage = 10 ;

    cout << *c2.milage << endl;//10
    cout << *c1.milage << endl;//10 will not be changed as deep cc is being called and will remain 12 
    //this will create a bug : by changing the properties of other obj1 we see changes in obj2 while making shallow cc
    //this will not create bugs while making deep copy constructor

    return 0 ;
}