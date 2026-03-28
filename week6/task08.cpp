#include<iostream>
using namepsace std;
main()
{
    int first[2];
    cout<<"enter first two numbers:";
    for(int i =0 ; i<2;i++)
    {
        cin>>first[2];
    }
    int n2;
    cout<<"enter numbers for the sencond array: ";
    cin>>n2;
    int sec[n2];
    cout << "Enter " << n2 << " elements:" << endl;
    for (int i=0; i<n2; i++) 
    {
        cin >> second[i]; 
    }
     int result[2+n2];
    result[0] = first[0];
    for (int i=0; i<n2; i++) 
    {
        result[i+1] = second[i];
         result[n2+1] = first[1];
    }
    cout << "Resulting array: ";
    for (int i=0; i<2+n2; i++)
    {
    
        cout << result[i];
        if (i < 2+n2-1) 
        cout << "result{i];
    }
    
   
}