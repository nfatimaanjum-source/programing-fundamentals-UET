#include <iostream>
using namespace std;

string nextLetter(string word) {
    for (int i = 0; word[i] != ''; i++) {
        if (word[i] == 'z')
            word[i] = 'a';          // z wraps to a
        else if (word[i] == 'Z')
            word[i] = 'A';          // Z wraps to A
        else if (isalpha(word[i]))
            word[i] = word[i] + 1;  // shift by 1
        // spaces/punctuation: no change
    }
    
}
int main()
 {
    string word;
    out << "Enter a String: ";
    getline(cin, word);
    cout << "Shifted String: " << nextLetter(word) << endl;
  
}