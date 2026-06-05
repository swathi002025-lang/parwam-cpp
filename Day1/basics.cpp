#include <iostream>
#include <string.h>

using namespace std;

int main(){

    string name;
    int age;
    string branch;
    int sem;
    char section;

    cout << "enter your name:";
    cin >> name;
    cout << "enter your age:";
    cin >> age;
    cout << "enter your academic details : \n";
    cout << "enter your branch, sem and section : \n";
    cin >> branch >> sem >> section;
    cout << "your details are as follows: \n";
    cout << "name : " << name << "\nage:" << age << "\nbranch:" << branch << "\n sem :" <<sem<< "\n section:" << section;

}