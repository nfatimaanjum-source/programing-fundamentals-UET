#include <iostream>
using namespace std;
main()
{
    int num = 1 ;

    int sum = 0 ;

    for(int num =1 ; num<=100 ;num = num +1)
    {
        sum = num + sum ;
    }
    cout<< sum <<endl;
}