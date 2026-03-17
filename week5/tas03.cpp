#include<iostream>
using namespace std;
main()
{
    int a,b,small ;
    cout<<"enter number 1:";
    cin>>a;
    cout<<"enter number 2:";
    cin>>b;
    if( a>b)
    {
        small =b;
    }
    else
    {
        small=a;
    }
    int GCD =1 ;
    for( int=1 , i<= small , i = i + 1)
    {
        if(a%i==0 && b%i==0)
        {
            GCD=i;
        }
    }

    int LCM;
    LCM= (a*b)/gcd;

    cout << "GCD of " << a << " and " << b << " is: " << findGCD(a, b) << endl;
    cout << "LCM of " << a << " and " << b << " is: " << findLCM(a, b) << endl;

}