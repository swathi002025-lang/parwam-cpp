#include<iostream>
#include<string>    
using namespace std;

//Inheritance is a fundamental object-oriented programming concept that allows a new class (called derived class or child class) to inherit properties and behaviors (data members and member functions) from an existing class (called base class or parent class). The derived class can also have its own additional members and can override the inherited members to provide specific implementations.
//base -> derived

//types of inheritance in C++:

//1. Single Inheritance: A derived class inherits from a single base class.  
//(base class) A -> (derived class) B

//2. Multiple Inheritance: A derived class inherits from more than one base class.
//(base class) A -> (derived class) C <- (base class) B

//3. Multilevel Inheritance: A derived class inherits from a base class, and another class inherits from the derived class, forming a chain of inheritance.
//(base class) A -> (derived class) B -> (derived class) C      

//4. Hierarchical Inheritance: Multiple derived classes inherit from a single base class.
// (base class) A -> (derived class) B
// (base class) A -> (derived class) C
      
//5. Hybrid Inheritance: A combination of two or more types of inheritance.
//(combination of single and multiple inheritance)

//single inheritance example
//base class
class Base{
    public:
        string bname;
        void setBaseName(){
            string parent;
            cout << "Enter your parent's name: " << endl;
            cin >> parent;
            bname = parent;
        }

        void getBaseName(){
            cout << "Your parent's name is: " << bname << endl;
        }
};

//derived class
//base -> derived
class Derived : public Base
{
    public:
        string dname;
        void setDerivedName(){
            string child;
            cout << "Enter your name: " << endl;
            cin >> child;
            dname = child;
        }

        void getDerivedName(){
            cout << "Your name is: " << dname << endl;
            cout << "Your parent's name is: " << bname << endl;
        }
};

int main(){

    //object of the base class
    Base b;

    //object of the derived class
    Derived d;

    //accessing base class member function using base class object
    b.setBaseName(); //base class member function   
    b.getBaseName(); //base class member function

    //accessing base class member function using derived class object
    d.setBaseName(); //derived class can access base class members
    d.setDerivedName(); //derived class member function
    d.getDerivedName(); //derived class member function accessing both derived and base class members
    d.getBaseName(); //derived class can access base class members

}