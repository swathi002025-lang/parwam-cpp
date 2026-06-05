#include <iostream>
using namespace std;

class Book
{
private:
    int book_id;
    string book_name;
    string author_name;
    float price;

public:
    // Function to get book details
    void getData()
    {
        cout << "Enter Book ID: ";
        cin >> book_id;

        cout << "Enter Book Name: ";
        cin.ignore();
        getline(cin, book_name);

        cout << "Enter Author Name: ";
        getline(cin, author_name);

        cout << "Enter Price: ";
        cin >> price;
    }

    // Function to display book details
    void display()
    {
        cout << "\nBook Details" << endl;
        cout << "Book ID: " << book_id << endl;
        cout << "Book Name: " << book_name << endl;
        cout << "Author Name: " << author_name << endl;
        cout << "Price: " << price << endl;
    }
};

int main()   
{
    Book b1;

    b1.getData();
    b1.display();

    return 0;
}