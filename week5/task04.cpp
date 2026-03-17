#include<iostream>
using namespace std;
main()
{

int rows = 5;
   
    for(int i = 1; i <= rows; i = i + 1)
    {
        for(int j = 1; j <= i; j = j + 1)
        {
            cout << "*" ;
        }  
        cout<<endl;
    }  
    for(int i = rows - 1; i >= 1; i = i - 1)
    {
        for(int j = 1; j <= i; j = j + 1)
        {
            cout << "*";
        }
       cout<<endl;
    }
}