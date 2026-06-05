#include<iostream>
#include<string>
using namespace std;

class consumer{
    private:
        string consumer_id;
        string consumer_name;
        string address;
        float units_consumed;
    public:
        void getConsumerDetails(){
            cout << "Enter Consumer ID: ";
            cin >> consumer_id;
            cout << "Enter Consumer Name: ";
            cin.ignore();
            getline(cin, consumer_name);
            cout << "Enter Address: ";
            getline(cin, address);
            cout << "Enter Units Consumed: ";
            cin >> units_consumed;
        }

        void calculateBill(){
            float bill_amount;
            if(units_consumed <= 100){
                bill_amount = units_consumed * 5.0;
            } else if(units_consumed <= 200){
                bill_amount = (100 * 5.0) + ((units_consumed - 100) * 7.0);
            } else {
                bill_amount = (100 * 5.0) + (100 * 7.0) + ((units_consumed - 200) * 10.0);
            }
            cout << "Total Bill Amount: Rs." << bill_amount << endl;
        }

        void displayConsumerDetails(){
            cout << "\nConsumer Details" << endl;
            cout << "Consumer ID: " << consumer_id << endl;
            cout << "Consumer Name: " << consumer_name << endl;
            cout << "Address: " << address << endl;
            cout << "Units Consumed: " << units_consumed << endl;
        }

        void billingRules(){
            cout << "\nBilling Rules:" << endl;
            cout << "1. For the first 100 units, the rate is Rs. 5.0 per unit." << endl;
            cout << "2. For the next 100 units (101-200), the rate is Rs. 7.0 per unit." << endl;
            cout << "3. For units above 200, the rate is Rs. 10.0 per unit." << endl;
        }

        // Constructor to initialize consumer details
        consumer(){
            consumer_id = "N/A";
            consumer_name = "N/A";
            address = "N/A";
            units_consumed = 0;
        }

        ~consumer(){
            cout << "Destructor called for consumer: " << consumer_name << endl;
        }

};

int main(){
    consumer c1;
    c1.getConsumerDetails();
    c1.displayConsumerDetails();
    c1.billingRules();
    c1.calculateBill();

    return 0;
}