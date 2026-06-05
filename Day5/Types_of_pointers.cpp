#include<iostream>
#include<string>
using namespace std;

//pointers are used to refer the address of another variable. It is a variable that stores the memory address of another variable.

//syntax of pointer declaration: datatype* pointer_name;

//example = int* ptr; //ptr is a pointer to an integer variable

//*ptr = &varialbe; //ptr is pointing to the address of variable

//ptr contains the address of variable and *ptr contains the value at that address

//*ptr is called dereferencing the pointer, it gives the value at the address stored in the pointer

//Types of pointers in C++:
//1. Null Pointer: A pointer that is initialized to nullptr or NULL. It does not point to any valid memory location.
//2. Void Pointer: A pointer that can point to any data type. It is declared as void* and cannot be dereferenced directly. It needs to be cast to the appropriate type before dereferencing.
//3. Wild Pointer: A pointer that is not initialized and points to an unknown memory location. It can lead to undefined behavior if dereferenced.
//4. Dangling Pointer: A pointer that points to a memory location that has been deallocated or released. It can lead to undefined behavior if dereferenced.
//5. Function Pointer: A pointer that points to a function. It can be used to call a function indirectly through the pointer.
int main(){

    //wild pointer example
    int* wildPtr; //wild pointer, not initialized

    //null pointer example
    //we can use nullptr or NULL to initialize a null pointer, but nullptr is preferred in C++11 and later versions as it provides better type safety
    //float* nullPtr = nullptr; //null pointer, initialized to nullptr
    float* nullPtr = NULL; //null pointer, initialized to NULL

    cout << "address stored in wildPtr: " << wildPtr << endl; //undefined behavior, may print garbage value or cause a crash
    cout << "value at address stored in wildPtr: " << *wildPtr << endl; //undefined behavior, may print garbage value or cause a crash
    cout << "address stored in nullPtr: " << nullPtr<< endl; //prints 0 or NULL


    if(nullPtr == nullptr){
        cout << "nullPtr is a null pointer." << endl;
    }
    else{
        cout << "nullPtr is not a null pointer." << endl;
    }

    //void pointer example

    int num = 123;
    float decimal = 3.14;
    char character = 'A';
    
    void* voidPtr; //void pointer
    voidPtr = &num; //void pointer pointing to an integer variable
    voidPtr = &decimal; //void pointer pointing to a float variable
    voidPtr = &character; //void pointer pointing to a char variable

    //to dereference a void pointer, we need to cast it to the appropriate type
    cout << "value at address stored in voidPtr (as int): " << *(static_cast<int*>(voidPtr)) << endl; //undefined behavior, may print garbage value or cause a crash
    cout << "void pointer pointing to integer variable: " << voidPtr << endl; //prints the address of the integer variable
    cout << "value at address stored in voidPtr (as float): " << *(static_cast<float*>(voidPtr)) << endl; //undefined behavior, may print garbage value or cause a crash
    cout << "void pointer pointing to float variable: " << voidPtr << endl; //prints the address of the float variable
    cout << "value at address stored in voidPtr (as char): " << *(static_cast<char*>(voidPtr)) << endl; //undefined behavior, may print garbage value or cause a crash 
    cout << "void pointer pointing to character variable: " << voidPtr << endl; //prints the address of the character variable

    //dangling pointer example
    int* danglingPtr = new int(100); //dangling pointer (points to out-of-scope local)
    cout << "address stored in danglingPtr: " << danglingPtr << endl; //undefined behavior
    cout << "value at address stored in danglingPtr: " << *danglingPtr << endl; //undefined behavior

    delete danglingPtr; //deleting dangling pointer, leads to undefined behavior

    cout << "address stored in danglingPtr after deletion: " << danglingPtr << endl; //undefined behavior
    cout << "value at address stored in danglingPtr after deletion: " << *danglingPtr << endl; //undefined behavior

    return 0;
}