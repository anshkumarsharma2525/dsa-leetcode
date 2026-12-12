#include<iostream>
#include<string>
using namespace std ;
class Teacher {
private://access modifier (private)
    double salary ;
public ://access modifier (public)
    string name , dept , subject ;//attributes or properties 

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
    return 0 ;
}