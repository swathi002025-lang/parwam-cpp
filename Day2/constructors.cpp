#include <iostream>
#include <string>
using namespace std;


class Computer
{
private:
    string ip_address;
    string license = "ABCD-1234-EFGH-5678";
    bool isActive = false;
public:
    string processor;
    int ram;
    int storage;
    string os;


    // Constructor
    //special member function that is automatically called when an object of the class is created. It is used to initialize the data members of the class.
    // It has the same name as the class and does not have a return type.
    // Default Constructor
    //automatically called when an object is created and no arguments are passed to it. It initializes the data members with default values.
    Computer(){
        ip_address = "N/A";
        processor = "N/A";
        ram = 0;
        storage = 0;
        os = "N/A";
        cout << endl;
    }


    void activateLicense()
    {  
        string license_number;
        int attempts = 3;
        while(attempts > 0 && !isActive){
            cout << "Enter the Windows License Key to activate:";
            cin >> license_number;
            if(license == license_number){
                cout << "Windows License Activated!" << endl;
                isActive = true;
            } else {
                attempts--;
                if(attempts > 0) {
                    cout << "Invalid Credentials! " << attempts << " attempts remaining." << endl;
                } else {
                    cout << "Invalid Credentials!" << endl;
                }
            }
        }
    }


    void setComputeDetails(string chipset, int RAM, int space, string OS) {
        processor = chipset;
        ram = RAM;
        storage = space;
        os = OS;
    }


    void turnOn() {
        cout << "Windows is Turning On...!" << endl;
        cout << "Welcome to " << os << endl;        
    }


    void getSystemSpecs() {
        cout << "System Specifications are as follows: " << endl;
        cout << "Processor: " << processor << endl;
        cout << "RAM: " << ram << "gb RAM" << endl;
        cout << "Storage: " << storage << "gb SSD" << endl;
        cout << "OS: " << os << endl;
        cout << "Is License Key Activated? " << (isActive ? "True" : "False") << endl;
    }


    void turnOff();


    // Destructor
    // same name as the class but preceded by a tilde (~) symbol. It is automatically called when an object goes out of scope or is explicitly deleted. It is used to perform cleanup operations, such as releasing resources or memory allocated by the object.
    // It does not take any parameters and does not return any value.
    // to demonstrate the use of destructor, we can add a message to indicate when the destructor is called and when the allocated memory is cleared.
    ~Computer(){
        cout << "Destructor has been called!" << endl;
        cout << "Allocated Memory has been cleared!" << endl;
    }
};


//return type of the function is void because it does not return any value. It simply performs an action, which is to turn off the computer and display a message to the user.
// Scope Resolution Operator (::) is used to define the member functions of a class outside the class definition. It is used to specify that the function belongs to a particular class.
//return_type ClassName::FunctionName(parameters) {
    // function body
void Computer::turnOff(){
    cout << "Windows is Shutting Down...!" << endl;
    cout << "Thank You! Have a Good Day." << endl;
}


int main() {
    // comp1 - 1st Object of Computer class

    Computer comp1;

    //copmputer() constructor is automatically called when the object is created, so we don't need to call it explicitly.
   
    comp1.turnOn();
    comp1.getSystemSpecs();
    comp1.turnOff();
   
    // comp2 - 2nd Object of Computer class
    Computer comp2;


    comp2.setComputeDetails("Intel i5 10th Gen", 8, 512, "Windows 10 Pro");
    comp2.turnOn();
    comp2.activateLicense();
    comp2.getSystemSpecs();
    comp2.turnOff();
}



