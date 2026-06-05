#include <iostream>
#include <string>
#include <fstream>
using namespace std;
//file modes:
//(ios::out)=writing in the file
//(ios::in)=reading from the file
//(ios::app)=appending the content withoutremoving/overwriting the old contnent from the file
//(ios:trunc)=remove the old content and write the new content in the file


int main()
{
    string studentRecords;


    ifstream file("student-details.txt");


    cout << "The students records in the file are as follows:\n";
    // If you want to fetch or read single line from the file, we use getline(file, variable)
    // If we need to read more than one line, we use while loop and pass the file content to variable
    // Syntax:
    // while(file >> variable)


    // It will fetch word by word
    // while(file >> studentRecords){
    //     cout << studentRecords << " ";
    // }


    // It will fetch line by line together
    while (getline(file, studentRecords))
    {
        cout << studentRecords << endl;
    }
    file.close();
}