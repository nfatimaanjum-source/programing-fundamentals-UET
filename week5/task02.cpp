#include<iostream>
using namespace std;
main() 
{
    int num, target, count, n;

    count = 0;

    cout << "How many numbers to enter: ";
    cin >> n;

    cout << "Which number to check: ";
    cin >> target;

    cout << "Enter your numbers:" << endl;
    for (int i = 1; i <= n; i++) {
        cin >> num;
        if (num == target) 
        {
            count++;
        }
    }

    cout << "Frequency of " << target << " is: " << count << endl;

}