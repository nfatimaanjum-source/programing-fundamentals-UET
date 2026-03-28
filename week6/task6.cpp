#include <iostream>
using namespace std;
main()
{
    int sum=0;
    int average=0;

    int numbers[5] = {1,2,3,4,5};

    for (int i =0 ; i <= 5 ; i + 1 )
    {
        sum = sum + numbers[i] ;
    }
 average = sum / 5;
 cout<<" sum is :" <<sum ;
 cout<<" average is :" <<average ;
}