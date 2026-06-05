#include <iostream>
#include <string.h>

using namespace std;

// syntax:
// class classname{
// data members:
// int a
// member function:
// void print()
// };

// check for the semicolon at the end of the class
class student
{
// data members
    public:
    string name;
    string usn;
    string branch;
    char section;
    int marks1, marks2, marks3, marks4;
    int totalmarks;
    float percentage;

    void printstudentinfo()
    {
        cout << "student details are as follows : \n";
        cout << "name : " << name << "\nUSN : " << usn << "\n Branch : " << branch << "\nsection : " << section << endl;
    }

    void printmarksinfo()
    {
        cout << "you've scored\n";
        cout << marks1 << "marks in physics\n";
        cout << marks2 << "marks in chemistry\n";
        cout << marks3 << "marks in mathematics\n";
        cout << marks4 << "marks in biology\n";
        // ctrl + shift + alt + down arrow
    }

    void printresult()
    {
        totalmarks = marks1 + marks2 + marks3 + marks4;
        percentage = totalmarks / 4;
        cout << "total marks : " << totalmarks;
        cout << "\npercentage : " << percentage << "%";
    }
};

int main()
{
    //declaration of object from student class
    student std1;
    //std1 is a 
    std1.name = "swathi";
    std1.usn = "1CE25CS173";
    std1.branch = "computer sience and engineering";
    std1.section = 'C';
    std1.marks1 = 75;
    std1.marks2 = 98;
    std1.marks3 = 80;
    std1.marks4 = 90;

    std1.printstudentinfo();
    std1.printmarksinfo();
    std1.printresult();

    //syntax:
    //class name object1
    student std2;
    cout << endl << std2.name;
}