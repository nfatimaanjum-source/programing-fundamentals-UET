#include<iostream>
using namespace std;
main()
{
    int choice;
    while (true) {
        cout<<"1. Add Books "endl;
        cout<<"2. View Books "endl;
        cout<<"3. Borrow Books "endl;
        cout<<"4. Exit "endl; 
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) cout << "Book added successfully." << endl;
        else if (choice == 2) cout << "Displaying all books..." << endl;
        else if (choice == 3) cout << "Book borrowed." << endl;
        else if (choice == 4) break;
        else cout << "Invalid option." << endl;
    }
}