#include<iostream>
#include<string>
using namespace std;

//base class
class animal{
    public:
        string type;
        string habitat;

        void setanimaldetails(){
            cout << "Enter animal type(domestic/wild): " << endl;
            cin >> type;
            cout << "Enter animal habitat: " << endl;
            cin >> habitat;
        }

        void getanimaldetails(){
            cout << "This animal is a " << type <<" animal" << endl;
            cout << "It lives in " << habitat << endl;
        }
};

//inheritance class
//animal -> dog
class dog : public animal{
    public:
        string name;
        string breed;

        void setdogdetails(){
            cout << "Enter dog name: " << endl;
            cin >> name;
            cout << "Enter dog breed: " << endl;
            cin >> breed;
        }

        void getdogdetails(){
            cout << "This dog is a " << breed << " breed." << endl;
            cout << "It is a " << type << " animal." << endl;
            cout << "It lives in " << habitat << endl;
        }
};

int main(){

    //object of the base class
    animal a;

    //object of the derived class
    dog d;

    //accessing base class member function using base class object
    a.setanimaldetails(); //base class member function   
    a.getanimaldetails(); //base class member function

    //accessing base class member function using derived class object
    d.setanimaldetails(); //derived class can access base class members
    d.setdogdetails(); //derived class member function
    d.getdogdetails(); //derived class member function accessing both derived and base class members
    d.getanimaldetails(); //derived class can access base class members

}