#include <iostream>
using namespace std;
main() 
{
    int choice;
    float num1, num2;
    while (true) {
        cout <<"1. Addition "endl;
        cout<<"2. Subtraction "endl;
        cout<<"3. Multiplication "endl;
        cout<<"4. Division "endl;
        cout<<"5. Exit "endl;
        cout << "Enter choice: ";
        cin >> choice;
        if (choice == 5) break;

        cout << "Enter two numbers: ";
        cin >> num1 >> num2;

        if (choice == 1) cout << "Result: " << num1 + num2 << endl;
        else if (choice == 2) cout << "Result: " << num1 - num2 << endl;
        else if (choice == 3) cout << "Result: " << num1 * num2 << endl;
        else if (choice == 4) {
        if (num2 != 0) cout << "Result: " << num1 / num2 << endl;
        else cout << "Error: Division by zero!" << endl;
        }
    }
}