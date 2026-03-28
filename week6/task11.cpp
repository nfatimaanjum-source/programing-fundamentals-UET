#include <iostream>
using namespace std;

bool isVowel(char c) 
{
   return c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
    c=='A'||c=='E'||c=='I'||c=='O'||c=='U';
}
main()
{
    string input, result = "/0";
    cout << "Enter a string: ";
    getline(cin, input);
    for (int i=0; i<input.length(); i++)
    if (!isVowel(input[i])) result += input[i];
    cout << "String with vowels removed: " << result << endl;
}