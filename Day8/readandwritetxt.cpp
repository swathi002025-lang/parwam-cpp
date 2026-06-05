#include <iostream>
#include <string>
#include <fstream>
using namespace std;


int main()
{
    fstream file;


    // Writing Mode(ios::out) to write in the File
    file.open("info.txt", ios::out);


    file << "C++ is the core for all the Programming Language";


    file.close();


    // Reading Mode(ios::in) to read from the file
    file.open("info.txt", ios::in);


    string info;


    getline(file, info);


    cout << info;


    file.close();


    // Appending Mode(ios:app) to restore the existing content and append new content
    file.open("info.txt", ios::app);


    file << "\nC++ is also used for building the Windows Applications";


    file << "\nC++ is used in Game Development";


    file.close();


    cout << "Updated Content:\n";


    file.open("info.txt", ios::in);


    while (file >> info)
    {
        cout << info << " ";
    }


    file.close();
}




