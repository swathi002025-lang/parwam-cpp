#include <iostream>
#include <string>
using namespace std;

// abstract class is a class that contains at least one pure virtual function. It cannot be instantiated
// and is used as a base class for other classes to derive from.

class EmployeeSalary {
    protected:
        int salary;
        float hoursWorked;
    public:
        virtual void calculateSalary() = 0; // pure virtual function
};

class HRsalary : public EmployeeSalary {
    public:
        void calculateSalary() override {
            cout << "Enter the number of hours worked: ";
            cin >> hoursWorked;
            salary = static_cast<int>(hoursWorked * 1500);
            cout << "HR Salary: Rs." << salary << endl;
        }
};

class DevSalary : public EmployeeSalary {
    public:
        void calculateSalary() override {
            cout << "Enter the number of hours worked: ";
            cin >> hoursWorked;
            salary = static_cast<int>(hoursWorked * 1250);
            cout << "Developer Salary: Rs." << salary << endl;
        }
};

class QASalary : public EmployeeSalary {
    public:
        void calculateSalary() override {
            cout << "Enter the number of hours worked: ";
            cin >> hoursWorked;
            salary = static_cast<int>(hoursWorked * 1000);
            cout << "QA Salary: Rs." << salary << endl;
        }
};

int main() {

    //object if abstrct class is not alllowed
    // EmployeeSalary emp; // This will cause a compilation error

    // creating objects of derived classes

    HRsalary hr;
    DevSalary dev;
    QASalary qa;

    cout << "HR Employee:" << endl;
    hr.calculateSalary();
    cout << endl;

    cout << "Developer:" << endl;
    dev.calculateSalary();
    cout << endl;

    cout << "QA:" << endl;
    qa.calculateSalary();

    return 0;
}


