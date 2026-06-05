#include <iostream>
#include <vector>
#include <fstream>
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
    Train(int no, string name, int seats, float f) {
        trainNumber = no;
        trainName = name;
        totalSeats = seats;
        availableSeats = seats;
        fare = f;
    }

    void displayTrain() {
        cout << "\nTrain Number     : " << trainNumber;
        cout << "\nTrain Name       : " << trainName;
        cout << "\nTotal Seats      : " << totalSeats;
        cout << "\nAvailable Seats  : " << availableSeats;
        cout << "\nFare             : " << fare << endl;
    }

    int getAvailableSeats() {
        return availableSeats;
    }

    string getTrainName() {
        return trainName;
    }

    float getFare() {
        return fare;
    }

    void bookSeat() {
        availableSeats--;
    }

    void cancelSeat() {
        availableSeats++;
    }
};

// ---------------- Passenger Class ----------------
class Passenger {
private:
    string name;
    int age;

public:
    Passenger(string n, int a) {
        name = n;
        age = a;
    }

    string getName() {
        return name;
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
    int seatNo;
    string status;
    float fare;

public:
    Ticket(int p, Passenger pass,
           string tName, int seat,
           string st, float f)
        : passenger(pass) {

        pnr = p;
        trainName = tName;
        seatNo = seat;
        status = st;
        fare = f;
    }

    int getPNR() {
        return pnr;
    }

    string getStatus() {
        return status;
    }

    // Display ticket
    void displayTicket() {

        cout << "\n========== Ticket ==========";
        cout << "\nPNR Number     : " << pnr;
        cout << "\nPassenger Name : " << passenger.getName();
        cout << "\nAge            : " << passenger.getAge();
        cout << "\nTrain Name     : " << trainName;

        if (seatNo == -1)
            cout << "\nSeat Number    : Not Allotted";
        else
            cout << "\nSeat Number    : " << seatNo;

        cout << "\nStatus         : " << status;
        cout << "\nFare           : " << fare;
        cout << "\n============================\n";
    }

    // Save ticket into file
    void saveToFile() {

        ofstream file("tickets.txt", ios::app);

        file << "\nPNR Number     : " << pnr;
        file << "\nPassenger Name : " << passenger.getName();
        file << "\nAge            : " << passenger.getAge();
        file << "\nTrain Name     : " << trainName;

        if (seatNo == -1)
            file << "\nSeat Number    : Not Allotted";
        else
            file << "\nSeat Number    : " << seatNo;

        file << "\nStatus         : " << status;
        file << "\nFare           : " << fare;
        file << "\n-----------------------------\n";

        file.close();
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

        Passenger p(name, age);

        int pnr = rand() % 90000 + 10000;

        if (train.getAvailableSeats() > 0) {

            int seatNo = train.getAvailableSeats();

            train.bookSeat();

            Ticket t(
                pnr,
                p,
                train.getTrainName(),
                seatNo,
                "Confirmed",
                train.getFare()
            );

            tickets.push_back(t);

            cout << "\nTicket Booked Successfully!\n";

            t.displayTicket();

            // Save data into file
            t.saveToFile();
        }

        else {

            waitingList++;

            Ticket t(
                pnr,
                p,
                train.getTrainName(),
                -1,
                "Waiting List",
                train.getFare()
            );

            tickets.push_back(t);

            cout << "\nNo Seats Available!";
            cout << "\nAdded to Waiting List.\n";

            t.displayTicket();

            // Save waiting ticket also
            t.saveToFile();
        }
    }

    // Cancel Ticket
    void cancelTicket(Train &train) {

        int pnr;

        cout << "\nEnter PNR Number : ";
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

    // Show all tickets
    void showTickets() {

        if (tickets.empty()) {
            cout << "\nNo Tickets Booked!\n";
            return;
        }

        for (int i = 0; i < tickets.size(); i++) {
            tickets[i].displayTicket();
        }
    }

    // Read saved file
    void showSavedData() {

        ifstream file("tickets.txt");

        string line;

        cout << "\n======= Saved Ticket Records =======\n";

        while (getline(file, line)) {
            cout << line << endl;
        }

        file.close();
    }
};

// ---------------- Main Function ----------------
int main() {

    srand(time(0));

    Train train1(101, "Express Train", 2, 500);

    ReservationSystem rs;

    int choice;

    do {

        cout << "\n====== Railway Reservation System ======";
        cout << "\n1. Display Train Details";
        cout << "\n2. Book Ticket";
        cout << "\n3. Cancel Ticket";
        cout << "\n4. Show Current Tickets";
        cout << "\n5. Show Saved File Data";
        cout << "\n6. Exit";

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
            rs.showSavedData();
            break;

        case 6:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}