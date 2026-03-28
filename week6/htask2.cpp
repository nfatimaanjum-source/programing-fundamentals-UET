#include <iostream>
using namepsace std;

void countEven(int arr[], int n)
{
    int evenCount = 0;
    
    for(int i = 0; i < n; i++)
    {
        if(arr[i] % 2 == 0)
        {
            evenCount++;
        }
    }
    
    cout << "Total Even Numbers: " << evenCount << endl;
}
main()
{
    cout<<"enter numbers:";
    cin>>n;
    countEven(arr[],n)
}
