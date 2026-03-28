#include <iostream>
using namespace std;

void stringReverse (string word)
{
    int n= word.Lenght() ;
    cout<< reversed string ;
    for (int i = n - 1; i >= 0; i--) 
    {
        cout << word[i];
    }
    cout << endl;
}
main() 
{
    string word;
    cout << "Enter a string: ";
    cin >> word;
    reverseWord(word);
    
}


