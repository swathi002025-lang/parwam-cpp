#include <iostream>
#include <string>
#include <fstream>
using namespace std;


int main()
{
    int numOfStudents;


    cout << "Enter the number of students: ";
    cin >> numOfStudents;


    // DMA for allocating the memory for students array based on the user input
    string* students = new string[numOfStudents];
//For taking the user input 

    for (int i = 0; i < numOfStudents; i++)
    {
        cout << "Enter the name of Student " << (i + 1) << ": ";
        cin >> students[i];
    }

//To create or writing the existing file
    ofstream file("student-details.txt");


    file << "The details of " << numOfStudents << " students are as follows:\n";
//fOR getting the data from the students array

    for (int i = 0; i < numOfStudents; i++)
    {
        file << (i + 1) << ". " << students[i] << endl;
    }
//For safety and security reasons we need to close the file

    file.close();


    cout << "Successfully saved the Student Details in the text file.\n";


    delete[] students;
}