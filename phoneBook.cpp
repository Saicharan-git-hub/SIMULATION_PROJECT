#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Contact
{
    string name;
    string phone;
};

void addContact(vector<Contact> &phoneBook)
{
    Contact c;
    cout << "Enter name: ";
    cin.ignore();
    getline(cin, c.name);
    cout << "Enter phone number: ";
    getline(cin, c.phone);
    phoneBook.push_back(c);
    cout << "Contact added successfully!\n";
}

void displayContacts(const vector<Contact> &phoneBook)
{
    if (phoneBook.empty())
    {
        cout << "Phone book is empty.\n";
        return;
    }
    cout << "\n--- Contact List ---\n";
    for (const auto &c : phoneBook)
        cout << "Name: " << c.name << ", Phone: " << c.phone << "\n";
}

void searchContact(const vector<Contact> &phoneBook)
{
    if (phoneBook.empty())
    {
        cout << "Phone book is empty.\n";
        return;
    }
    string searchName;
    cout << "Enter name to search: ";
    cin.ignore();
    getline(cin, searchName);

    for (const auto &c : phoneBook)
    {
        if (c.name == searchName)
        {
            cout << "Found: Name: " << c.name << ", Phone: " << c.phone << "\n";
            return;
        }
    }
    cout << "Contact not found.\n";
}

void deleteContact(vector<Contact> &phoneBook)
{
    if (phoneBook.empty())
    {
        cout << "Phone book is empty.\n";
        return;
    }
    string delName;
    cout << "Enter name to delete: ";
    cin.ignore();
    getline(cin, delName);

    for (auto it = phoneBook.begin(); it != phoneBook.end(); ++it)
    {
        if (it->name == delName)
        {
            phoneBook.erase(it);
            cout << "Contact deleted successfully!\n";
            return;
        }
    }
    cout << "Contact not found.\n";
}

int main()
{
    vector<Contact> phoneBook;
    int choice;

    do
    {
        cout << "\n--- Phone Book Menu ---\n";
        cout << "1. Add Contact\n";
        cout << "2. Display Contacts\n";
        cout << "3. Search Contact\n";
        cout << "4. Delete Contact\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addContact(phoneBook);
            break;
        case 2:
            displayContacts(phoneBook);
            break;
        case 3:
            searchContact(phoneBook);
            break;
        case 4:
            deleteContact(phoneBook);
            break;
        case 5:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 5);

    return 0;
}
