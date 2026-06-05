#include<iostream>
#include<string>
//useful for file handeling
#include<fstream>
using namespace std;

int main(){

    string sentence;
    ifstream file("demo.txt");

    //main logic
    //syntax:
    //getline("file,variable")
    getline (file ,sentence);
    cout<<"file contains "<<sentence<<endl;

    file.close();
}