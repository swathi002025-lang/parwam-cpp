//polymorphism = poly (many) morph (forms)
//polymorphism = the ability of a message to be displayed in more than one form 

//types of polymorphism
//1. compile time polymorphism (function overloading, operator overloading)
//2. run time polymorphism (function overriding, virtual functions)   

#include<iostream>
#include<string>    
using namespace std;

class printing{
    public:
        void print(int num){
            cout << "Printing integer: " << num << endl;
        }

        void print(double num){
            cout << "Printing double: " << num << endl;
        }

        void print(char character){
            cout << "Printing character: " << character << endl;
        }

        void print(float num){
            cout << "Printing float: " << num << endl;
        }

        void print(string name){
            cout << "Printing string: " << name << endl;
        }

        void print(string document, int copies){
            cout << "Printing " << copies << " copies of " << document << endl;
        }
};

class salary{
    public:
        void calculateSalary(int basicSalary){
            cout << "Basic Salary: $" << basicSalary << endl;
        }

        void calculateSalary(int basicSalary, int bonus){
            int monthlySalary = basicSalary + bonus;
            cout << "Monthly Salary: $" << monthlySalary << endl;
        }

        void calculateSalary(int basicSalary, int bonus, int allowances){
            int monthlySalary = basicSalary + bonus - allowances;
            cout << "Monthly Salary after deductions: $" << monthlySalary << endl;
        }

        void calculateSalary(int hourlyrate, float hours){
            int monthlySalary = hourlyrate * hours;
            cout << "Monthly Salary: $" << monthlySalary << endl;
        }
};

int main(){
    printing p;
    p.print(10);
    p.print(10.5);
    p.print('A');
    p.print(10.5f);
    p.print("Hello, World!");
    p.print("Report.pdf", 5);
    return 0;
}
