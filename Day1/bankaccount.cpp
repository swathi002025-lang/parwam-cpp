#include<iostream>
#include<string>
#include<random>

using namespace std;
//Types of cases
//lowercase
//UPPERCASE
//camelCase
//PascalCase
//snake_case

class BankAccount{
    private:
        int ac_no;
        float balance;
    public:
        string name;
        string email_id;
        long phone;
        string bank;
        string branch;

    void createAccount(string custName, string email, long mobile){
        random_device rd;
        mt19937 gen(rd());
        uniform_int_distribution<>uniform (111111, 999999);
        ac_no = uniform(gen);
        name = custName;
        email_id = email;
        phone = mobile;
        bank = "SBI";
        branch = "kanakpura road";

        cout<<"Thank you for creating account in"<<bank<< "bank at" <<branch<< "branch\n";
        cout<<"your account details are as follows: \n";
        cout<<"Name : "<<name<< endl;
        cout<<"Email ID: "<< email_id<< endl;
        cout<<"Phone Number: "<<phone<< endl;
        cout<<"Account number:"<<ac_no<< endl;
        cout<<"Default Password: pass1234"<< endl;
    }

    int askAccountDetails(){
        int acNum;
        string pass;
        cout <<"\nEnter your A/C number : ";
        cin >>acNum;
        cout << "enter your password : ";
        cin >> pass;
        if(ac_no == acNum && pass == "pass1234"){
            cout<< "Account details verified successfully!"<< endl;
            return true;
        }
        else{
            cout<<"invalid details! please check your account details.";
            return false;
        }

    }

    void deposit(){
        float money;
        if(askAccountDetails()){
            cout<<"Enter the amount to be deposited: ";
            cin>>money;
            balance+=money;
            cout << "Rs." << money << "/- deposited successfully to " <<ac_no;
        }
        else{
            cout << "Authentication failed! please try again later.";
        }
    }

    void withdraw(){
        float money;
        if(askAccountDetails()){
            cout<<"Enter the amount to be withdrawn: ";
            cin>>money;
            balance-=money;
            cout << "Rs." << money << "/- withdrawn successfully to " <<ac_no;
        }
        else{
            cout << "Authentication failed! please try again later.";
        }
    }

    void checkBalance(){
        if(askAccountDetails()){
            cout << "current balance : Rs." <<balance<<"/-";
        }
    }
};


int main(){
    BankAccount acc1;
    acc1.createAccount("Swathi","swathi002025@gmail.com", 568675656);
    acc1.deposit();
    acc1.withdraw();
    acc1.deposit();
    acc1.withdraw();
    acc1.checkBalance();
}