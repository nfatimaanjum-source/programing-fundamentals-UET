#include<iostream>
using namespace std;
main()
{
    int r;
    cout<<" enter number of resistors:";
    cin>>r;
    float arr[r];
    cout<<"enter resistance in ohm:";
    int ohm;
    cin>> ohm;

    for(int i =0 ; i>r ; i=i + 1)
    {
   cin>>arr[i];
    }
    float total =0 ;
    for (int i = 0; i < n; i++) total += arr[i];

    cout <<"Total resistance:"<<fixed<< setprecision(1) <<total<< "in  ohms."<< endl;
}