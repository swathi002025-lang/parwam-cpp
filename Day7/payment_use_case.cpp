#include<iostream>
#include<string>
using namespace std;

// Abstract class is a class that contains at least one pure virtual function. It cannot be instantiated and is used as a base class for other classes to derive from.

class paymentmode{
    protected:
        double amount;
        string mode;
    public:
        virtual void enquirsAmount(){
            cout << "Enter the amount to be paid: ";
            cin >> amount;
        } 
        
        virtual void pay() = 0; // pure virtual function
};

class netbanking : public paymentmode{
    public:
        void pay() override{
            string bankname;
            cout << "Enter your bank name: ";
            cin >> bankname;
            mode = "Net Banking";
            enquirsAmount();
            if(bankname == "SBI" || bankname == "HDFC" || bankname == "ICICI"){
                cout << "Payment successful through " << mode << "!" << endl;
            }
            else{
                cout << "Invalid bank name. Payment failed." << endl;
            }
        }
};

class upi : public paymentmode{
    public:
        void pay() override{
            int user_id;
            string password;
            cout << "Enter your UPI user ID: ";
            cin >> user_id;
            cout << "Enter your password: ";
            cin >> password;
            mode = "UPI";
            enquirsAmount();
            if(user_id == 1234 && password == "1234"){
                cout << "Payment successful through " << mode << "!" << endl;
            }
            else{
                cout << "Invalid credentials. Payment failed." << endl;
            }
        }
};

class card : public paymentmode{
    public:
        void pay() override{
            int cardnumber;
            string expirydate;
            string password;
            int cvv;
            cout << "Enter your card number: ";
            cin >> cardnumber;
            cout << "Enter expiry date: ";
            cin >> expirydate;
            cout << "Enter password: ";
            cin >> password;
            cout << "Enter CVV: ";
            cin >> cvv;
            mode = "Card";
            enquirsAmount();
            if(cardnumber == 123456789 && expirydate == "12/25" && password == "1234" && cvv == 123){
                cout << "Payment successful through " << mode << "!" << endl;
            }
            else{
                cout << "Invalid card details. Payment failed." << endl;
            }
        }
};

int main(){
    netbanking nb;
    upi u;
    card c;

    cout << "Choose your payment mode: " << endl;
    cout << "1. Net Banking" << endl;
    cout << "2. UPI" << endl;
    cout << "3. Card" << endl;

    int choice;
    cin >> choice;

    switch(choice){
        case 1:
            nb.pay();
            break;
        case 2:
            u.pay();
            break;
        case 3:
            c.pay();
            break;
        default:
            cout << "Invalid choice!" << endl;
    }

    return 0;
}