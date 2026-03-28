#include<iostream>
using namespace std;
main()
{
    int n ;
    cout<< " please enter how many numbers :";
    cin>>n;
    int numbers [n] ;
    cout<< "enter " <<n<< "numbers :" <<endl;
    for(int i=0 ; i<n; i++)
    {
        cout<< " numbers :" <<endl;
        cin>>numbers[i] ;
    }

    for( int i= 0 ; i<n ; i ++)
    {
        cout<<" numbers are:" <<numbers[i] <<endl;
    }
}