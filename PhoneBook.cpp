#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

// Colors
#define RESET "\033[0m"
#define GREEN "\033[1;32m"
#define RED "\033[1;31m"
#define CYAN "\033[1;36m"
#define YELLOW "\033[1;33m"

struct Contact {
    string name;
    string phone;
};

vector<Contact> phoneBook;

// Dashboard UI
void showDashboard() {
    cout << CYAN;
    cout << "\n=========================================\n";
    cout << "        📱 PHONE BOOK DASHBOARD\n";
    cout << "=========================================\n";
    cout << RESET;

    cout << YELLOW;
    cout << "1. Add Contact\n";
    cout << "2. View Contacts\n";
    cout << "3. Search Contact\n";
    cout << "4. Delete Contact\n";
    cout << "5. Exit\n";
    cout << "-----------------------------------------\n";
    cout << RESET;
}

// Add Contact
void addContact() {
    Contact c;
    cout << "Enter Name: ";
    cin >> c.name;
    cout << "Enter Phone: ";
    cin >> c.phone;

    phoneBook.push_back(c);
    cout << GREEN << "✔ Contact Added Successfully\n" << RESET;
}

// View Contacts
void viewContacts() {
    cout << CYAN << "\n--- CONTACT LIST ---\n" << RESET;

    if (phoneBook.empty()) {
        cout << RED << "No contacts found!\n" << RESET;
        return;
    }

    for (int i = 0; i < phoneBook.size(); i++) {
        cout << i + 1 << ". "
             << phoneBook[i].name << " - "
             << phoneBook[i].phone << endl;
    }
}

// Search Contact
void searchContact() {
    string name;
    cout << "Enter name to search: ";
    cin >> name;

    for (auto &c : phoneBook) {
        if (c.name == name) {
            cout << GREEN << "Found: " << c.name << " - " << c.phone << endl;
            return;
        }
    }

    cout << RED << "Contact not found!\n" << RESET;
}

// Delete Contact
void deleteContact() {
    string name;
    cout << "Enter name to delete: ";
    cin >> name;

    for (int i = 0; i < phoneBook.size(); i++) {
        if (phoneBook[i].name == name) {
            phoneBook.erase(phoneBook.begin() + i);
            cout << GREEN << "✔ Contact Deleted\n" << RESET;
            return;
        }
    }

    cout << RED << "Contact not found!\n" << RESET;
}

// Main
int main() {
    int choice;

    while (true) {
        showDashboard();
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1: addContact(); break;
        case 2: viewContacts(); break;
        case 3: searchContact(); break;
        case 4: deleteContact(); break;
        case 5:
            cout << "Exiting...\n";
            return 0;
        default:
            cout << RED << "Invalid choice!\n" << RESET;
        }
    }
}