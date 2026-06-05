#include<iostream>
#include<string>
//useful for file handeling
#include<fstream>
using namespace std;

int main(){
    //creating a file
    string StudentRecords;
    ifstream file("student-details.txt");
    cout<<"the students records in the file are as following\n ";
    //if you need to read single line from the file , we use getline(file,variable)
    //if we need more than one line to pass we use while loop to pass file and variable
    while(file>>StudentRecords){
        cout<<StudentRecords<<" ";
    }

}