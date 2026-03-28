#include <iostream>
using namespace std;
main()
{
    int coins[4];
    cout<< " enter quaters :";
    cin>>coins[0];
    cout<< " enter dimes :";
    cin>>coins[1];
    cout<< " enter nickels :";
    cin>>coins[2];
    cout<< " enter pennies :";
    cin>>coins[3];

    double dues;
    cout<<" enter  amount total dues $ :";
    cin>>dues;
    int values[ 25 , 10 , 5 , 1 ];
    int TotalCents = 0 ;
    for (int i=0; i<4; i++) totalCents += coins[i] * values[i];
    int dueCents = (int)(due * 100 + 0.5); 

    cout << "Can you pay the amount? ";
    if (totalCents >= dueCents ) 
     { 
        cout<<"Yes" ;
     }
     else
     {
    cout<<"No!";
    }
}