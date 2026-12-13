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
    Car(string name , string color){// paramerterized constructor 
        this -> name = name ;
        this -> color = color ; 
    }
    Car(Car &original){// custom copy constructor 
        name = original.name ;
        color = original.color ;
    }
};

int main(){
    return 0 ;
}