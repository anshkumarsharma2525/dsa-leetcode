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

    Teacher (string n , string d , string sub , double sal){// paramerterized constructor 
        name = n ;
        dept = d ;
        subject = sub ;
        salary = sal ;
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
int main(){
    Teacher t1("ansh" , "cse" , "cpp",45.67) ;
    t1.getInfo();
    return 0 ;
}