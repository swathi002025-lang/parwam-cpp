#include <iostream>
#include <vector>
#include <ctime>
#include <cstdlib>

using namespace std;

// ---------------- Train Class ----------------
class Train {
private:
    int trainNumber;
    string trainName;
    int totalSeats;
    int availableSeats;
    float fare;

public:
    // Constructor
    Train(int tNo, string tName, int seats, float f) {
        trainNumber = tNo;
        trainName = tName;
        totalSeats = seats;
        availableSeats = seats;
        fare = f;
    }

    // Display train details
    void displayTrain() {
        cout << "\nTrain Number : " << trainNumber;
        cout << "\nTrain Name   : " << trainName;
        cout << "\nTotal Seats  : " << totalSeats;
        cout << "\nAvailable Seats : " << availableSeats;
        cout << "\nFare         : " << fare << endl;
    }

    // Getter functions
    int getAvailableSeats() {
        return availableSeats;
    }

    float getFare() {
        return fare;
    }

    string getTrainName() {
        return trainName;
    }

    // Book seat
    void bookSeat() {
        availableSeats--;
    }

    // Cancel seat
    void cancelSeat() {
        availableSeats++;
    }
};

// ---------------- Passenger Class ----------------
class Passenger {
private:
    string passengerName;
    int age;

public:
    Passenger(string name, int a) {
        passengerName = name;
        age = a;
    }

    string getName() {
        return passengerName;
    }

    int getAge() {
        return age;
    }
};

// ---------------- Ticket Class ----------------
class Ticket {
private:
    int pnr;
    Passenger passenger;
    string trainName;
    int seatNumber;
    string status;
    float fare;

public:
    Ticket(int p, Passenger pass, string tName,
           int seatNo, string st, float f)
        : passenger(pass) {

        pnr = p;
        trainName = tName;
        seatNumber = seatNo;
        status = st;
        fare = f;
    }

    int getPNR() {
        return pnr;
    }

    string getStatus() {
        return status;
    }

    void displayTicket() {
        cout << "\n========== Ticket Details ==========";
        cout << "\nPNR Number     : " << pnr;
        cout << "\nPassenger Name : " << passenger.getName();
        cout << "\nAge            : " << passenger.getAge();
        cout << "\nTrain Name     : " << trainName;

        if (seatNumber == -1)
            cout << "\nSeat Number    : Not Allotted";
        else
            cout << "\nSeat Number    : " << seatNumber;

        cout << "\nStatus         : " << status;
        cout << "\nFare           : " << fare;
        cout << "\n====================================\n";
    }
};

// ---------------- Reservation System ----------------
class ReservationSystem {
private:
    vector<Ticket> tickets;
    int waitingList = 0;

public:
    // Book Ticket
    void bookTicket(Train &train) {

        string name;
        int age;

        cout << "\nEnter Passenger Name : ";
        cin >> name;

        cout << "Enter Age : ";
        cin >> age;

        Passenger passenger(name, age);

        int pnr = rand() % 90000 + 10000;

        if (train.getAvailableSeats() > 0) {

            int seatNo = train.getAvailableSeats();

            train.bookSeat();

            Ticket ticket(
                pnr,
                passenger,
                train.getTrainName(),
                seatNo,
                "Confirmed",
                train.getFare()
            );

            tickets.push_back(ticket);

            cout << "\nTicket Booked Successfully!\n";
            ticket.displayTicket();
        }
        else {

            waitingList++;

            Ticket ticket(
                pnr,
                passenger,
                train.getTrainName(),
                -1,
                "Waiting List",
                train.getFare()
            );

            tickets.push_back(ticket);

            cout << "\nNo Seats Available!";
            cout << "\nAdded to Waiting List.\n";

            ticket.displayTicket();
        }
    }

    // Cancel Ticket
    void cancelTicket(Train &train) {

        int pnr;
        cout << "\nEnter PNR Number to Cancel : ";
        cin >> pnr;

        for (int i = 0; i < tickets.size(); i++) {

            if (tickets[i].getPNR() == pnr) {

                if (tickets[i].getStatus() == "Confirmed") {
                    train.cancelSeat();
                }

                tickets.erase(tickets.begin() + i);

                cout << "\nTicket Cancelled Successfully!\n";
                return;
            }
        }

        cout << "\nInvalid PNR Number!\n";
    }

    // Show All Tickets
    void showTickets() {

        if (tickets.empty()) {
            cout << "\nNo Tickets Booked!\n";
            return;
        }

        for (int i = 0; i < tickets.size(); i++) {
            tickets[i].displayTicket();
        }
    }
};

// ---------------- Main Function ----------------
int main() {

    srand(time(0));

    Train train1(101, "Express Train", 2, 500);

    ReservationSystem rs;

    int choice;

    do {

        cout << "\n======= Railway Reservation System =======";
        cout << "\n1. Display Train Details";
        cout << "\n2. Book Ticket";
        cout << "\n3. Cancel Ticket";
        cout << "\n4. Show All Tickets";
        cout << "\n5. Exit";

        cout << "\nEnter Your Choice : ";
        cin >> choice;

        switch (choice) {

        case 1:
            train1.displayTrain();
            break;

        case 2:
            rs.bookTicket(train1);
            break;

        case 3:
            rs.cancelTicket(train1);
            break;

        case 4:
            rs.showTickets();
            break;

        case 5:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}