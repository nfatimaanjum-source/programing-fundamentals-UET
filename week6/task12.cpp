#include <iostream>
using namespace std;

bool isSpecialArray(int arr[], int n) 
{
    for (int i=0; i<n; i++) {
        if (i % 2 == 0 && arr[i] % 2 != 0) return false; 
        if (i % 2 != 0 && arr[i] % 2 == 0) return false; 
    }
    return true;
}
main()
{
    int n;
    cout << "Enter the size of the array: "; cin >> n;
    int arr[n];
    cout << "Enter " << n << " elements:" << endl;
    for (int i=0; i<n; i++) cin >> arr[i];
    cout << "The array is "
    << (isSpecialArray(arr,n) ? "special" : "not special") << endl;
    
}