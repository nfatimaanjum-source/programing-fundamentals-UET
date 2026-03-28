#include <iostream>
using namespace std;
main()
bool check( string word , char letter)
{
    bool isFound= false ;
    for(idx = 0 ; word[idx]!= /0 ; idx++)
    {
    if ( word[idx] == letter)
    {
        isFound = true ;
        break;
    }

    }
    return isFound ;
}


