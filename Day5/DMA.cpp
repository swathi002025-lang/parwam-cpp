//DMA - Dynamic Memory Allocation
//allocating memory at runtime using pointers

//new keyword is used to allocate memory dynamically on the heap, it returns a pointer to the allocated memory
//delete keyword is used to deallocate memory that was previously allocated with new, it frees the memory and returns it to the system

#include<iostream>
#include<string>
using namespace std;

class Student{
    private:
        string name;
        string usn;
        string firstname;
        string lastname;
    public:
    
        void setdata(){

            string fname,lname,USN;

            cout << "Enter first name: ";
            cin >> fname;   
            cout << "Enter last name: ";
            cin >> lname;
            cout << "Enter USN: ";
            cin >> USN; 
            firstname = fname;
            lastname = lname;
            usn = USN;
        }

        void getdata(){
            cout << "student details are as follows: " << endl;
            cout << "Student Name: " << firstname << " " << lastname << endl;
            cout << "USN: " << usn << endl;
        }
};

int main(){

    //DMA syntax:
    //datatype* pointer_name = new datatype; //for single variable

    int* salary = new int; //dynamically allocating memory for an integer variable

    cout << "Enter your salary: ";
    cin >> *salary; //dereferencing the pointer to store value at the allocated memory

    cout << "Your salary is: " << *salary << endl; //dereferencing the pointer to get value at the allocated memory

    //clearing or freeing up the allocated memory using delete keyword
    //syntax: delete pointer_name; //for single variable
    delete salary; //deallocating memory allocated for salary

    //pointer to an array - DMA for arrays
    //syntax: datatype* pointer_name = new datatype[size]; //for array

    int noOfstudents;
    cout << "Enter number of students: " << endl;   
    cin >> noOfstudents;
    int* marks = new int[noOfstudents]; //dynamically allocating memory for an array of integers

    cout << "Enter marks of " << noOfstudents << " students: " << endl;
    for(int i = 0; i < noOfstudents; i++){
        cout << "student " << i + 1 << ": ";
        cin >> marks[i]; //storing values in the allocated array using pointer
    }

    cout << "Marks of students are: ";
    for(int i = 0; i < noOfstudents; i++){
        cout << "student " << i + 1 << ": " << marks[i] << " "<< endl; //accessing values in the allocated array using pointer
    }
    cout << endl;

    //arrays memory location has been cleared using delete keyword
    //syntax: delete[] pointer_name; //for array
    delete[] marks; //deallocating memory allocated for the array

    //DMA (pointer to objects)
    //class* object = new class; //for single object
    Student* student1 = new Student; //dynamically allocating memory for a Student object
    student1->setdata(); //using arrow operator to access member functions of the object through pointer
    student1->getdata(); //using arrow operator to access member functions of the object through
    delete student1; //deallocating memory allocated for the Student object

    //pointer to an array of objects
    Student *students = new Student[noOfstudents]; //dynamically allocating memory for an array of Student objects

    for(int i = 0; i < noOfstudents; i++){
        cout << "Enter details for student " << i + 1 << ": " << endl;
        students[i].setdata();
    }

    cout<< "the details of the students are as follows: "<<endl;
    for(int i = 0; i < noOfstudents; i++){
        cout << "student " << i + 1 << ": " << endl;
        students[i].getdata();
    }

    delete[] students; //deallocating memory allocated for the array of Student objects
    

}