#include<iostream>
#include<string>
using namespace std;

class vehicle{
private:
    string vehicle_id;
    string vehicle_type;
    string model;
    /// @brief  A boolean variable to indicate whether the vehicle is available for rent or not. It can be set to true when the vehicle is available and false when it is rented out. This variable can be used in the rent_a_vehicle() and return_a_vehicle() functions to check the availability of the vehicle before allowing the user to rent or return it.
    bool available_status;
    float rental_price_per_day;

public:
    // Function to get vehicle details
    void getData()
    {
        cout << "Enter Vehicle ID: ";
        cin.ignore();
        getline(cin, vehicle_id);

        cout << "Enter Vehicle Type: ";
        getline(cin, vehicle_type);

        cout << "Enter Model: ";
        getline(cin, model);

        cout << "Enter Rental Price Per Day: ";
        cin >> rental_price_per_day;
    }

    void rent_a_vehicle(){
        if(available_status){
            cout << "Vehicle rented successfully!" << endl;
            available_status = false;
        } else {
            cout << "Sorry, the vehicle is not available for rent." << endl;
        }
    }

    void return_a_vehicle(){
        if(!available_status){
            cout << "Vehicle returned successfully!" << endl;
            available_status = true;
        } else {
            cout << "This vehicle was not rented out." << endl;
        }
    }

    void check_availability(){
        cout << "Vehicle Availability: " << (available_status ? "Available" : "Not Available") << endl;
    }

    void calculate_rental_cost(int days){
        float total_cost = rental_price_per_day * days;
        cout << "Total Rental Cost for " << days << " days: " << total_cost << endl;
    }

    // Constructor to initialize vehicle details
    vehicle(){
        vehicle_id = "N/A";
        vehicle_type = "N/A";
        model = "N/A";
        rental_price_per_day = 0.0;
        available_status = true; // Assuming the vehicle is available when created
    }

    // Function to display vehicle details
    void display()
    {
        cout << "\nVehicle Details" << endl;
        cout << "Vehicle ID: " << vehicle_id << endl;
        cout << "Vehicle Type: " << vehicle_type << endl;
        cout << "Model: " << model << endl;
        cout << "Rental Price Per Day: " << rental_price_per_day << endl;
    }

    // Destructor
    ~vehicle(){
        cout << "Vehicle object with ID " << vehicle_id << " is being destroyed." << endl;
    }
};

int main()   
{
    vehicle v1;

    v1.getData();
    v1.display();
    v1.check_availability();
    v1.rent_a_vehicle();
    v1.check_availability();
    v1.calculate_rental_cost(5);
    v1.return_a_vehicle();
    v1.check_availability();

    return 0;
}