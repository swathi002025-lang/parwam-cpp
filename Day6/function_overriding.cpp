#include <iostream>
#include <string>
using namespace std;

//run time polymorphism is achieved through function overriding and virtual functions. It allows a derived class to provide a specific implementation of a function that is already defined in its base class. The function in the base class is declared as virtual, and the derived class overrides it with its own implementation. When a base class pointer or reference is used to call the function, the appropriate version of the function (base or derived) is determined at runtime based on the actual type of the object being pointed to or referenced.
//function overriding is a feature in object-oriented programming where a derived class provides a specific implementation of a function that is already defined in its base class. The function in the base class is declared as virtual, and the derived class overrides it with its own implementation. When a base class pointer or reference is used to call the function, the appropriate version of the function (base or derived) is determined at runtime based on the actual type of the object being pointed to or referenced.
//base class
class bird{
    public:
        virtual void fly(){
            cout << "The bird flies in the sky." << endl;
        }
};

class animal{
    public:
        virtual void eat(){
            cout << "The animal eats food." << endl;
        }
};

class lion : public animal{
    public:
        void eat() override{
            cout << "The lion eats meat." << endl;
        }
};

//derived class
class eagle : public bird{
    public:
        void fly() override{
            cout << "The eagle flies high in the sky at an average speed of 50-80km/h." << endl;
        }
};

int main(){
    eagle e;//object of the eagle class
    e.fly(); //calls the fly function of the eagle class, which overrides the fly function of the bird class
    bird* b = &e; //base class pointer pointing to derived class object
    b->fly(); //calls the fly function of the eagle class, which overrides the fly function of the bird class, due to runtime polymorphism

    lion l;//object of the lion class
    l.eat(); //calls the eat function of the lion class, which overrides the eat function of the animal class
    animal* a = &l; //base class pointer pointing to derived class object   
    a->eat(); //calls the eat function of the lion class, which overrides the eat function of the animal class, due to runtime polymorphism
    

}