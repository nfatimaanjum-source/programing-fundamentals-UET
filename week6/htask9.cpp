#include<iostream>
using namespace std;
main()
 {
    string books[10];  
    int    stock[10];  
    int    count = 0;  
    int    choice;

    while(true)
     {
        cout << "--- Library System ---" << endl;
        cout << "1. Add Books"    << endl;
        cout << "2. View Books"   << endl;
        cout << "3. Borrow Books" << endl;
        cout << "4. Return Books" << endl;
        cout << "5. Exit"         << endl;
        cout << "Enter choice: "; cin >> choice;

        if (choice == 1) 
        {
            if (count == 10) { cout << "Library full!" << endl; continue; }
            cout << "Enter book name: ";   cin >> books[count];
            cout << "Enter stock quantity: "; cin >> stock[count];
            count++;
            cout << "Book added successfully!" << endl;
        }
        else if (choice == 2) 
        {
            if (count == 0) { cout << "No books added yet." << endl; continue; }
            cout << "--- Available Books ---" << endl;
            for (int i = 0; i < count; i++)
                cout << books[i] << " - Stock: " << stock[i] << endl;
        }
        else if (choice == 3) 
        {
            string name; cout << "Enter book name to borrow: "; cin >> name;
            bool found = false;
            for (int i = 0; i < count; i++) {
                if (books[i] == name) {
                    if (stock[i] > 0) { stock[i]--; cout << "Borrowed successfully!" << endl; }
                    else cout << "Out of stock!" << endl;
                    found = true; break;
                }
            }
            if (!found) cout << "Book not found." << endl;
        }
        else if (choice == 4) {
            string name; cout << "Enter book name to return: "; cin >> name;
            bool found = false;
            for (int i = 0; i < count; i++) {
                if (books[i] == name) { stock[i]++; cout << "Returned successfully!" << endl; found = true; break; }
            }
            if (!found) cout << "Book not found." << endl;
        }
        else if (choice == 5) { cout << "Goodbye!" << endl; break; }
        else cout << "Invalid choice." << endl;
    }
}