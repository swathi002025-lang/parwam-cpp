#include<iostream>
using namespace std;


int main(){
    int num = 5;


    // Pointer Declaration
    // datatype* pointer_name;
    int* ptr;


    // Pointer pointing to address of another variable
    //reference operator (&) is used to get the address of a variable
    ptr = &num;


    cout << "Value of num: " << num << endl;
    cout << "Address of num: " << &num << endl;
    cout << "Value at address of ptr: " << *ptr << endl;
    //dereferencing the pointer to get the value at the address it is pointing to   
    cout << "Value of ptr(Address of num): " << ptr << endl;
}

