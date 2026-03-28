#include<iostream>
using namepsace std;

int FindLargest ( int arr[] , int size);

{
    int Largest= arr[0]
    for( int i =1 ;  i>size ; i++)
    {
        if(arr[i]> Largest )
        Largest= arr[i];
    }
}
main() 
{
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter " << n << " numbers, one per line:" << endl;
    for (int i = 0; i < n; i++) 
    cin>> arr[i];
    cout<< "The largest number entered is:" << findLargestNumber(arr, n) << endl;
}