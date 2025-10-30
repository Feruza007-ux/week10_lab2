#include <iostream>
#include <cctype>
#include <iostream>
#include <cctype>
using namespace std;

bool isPalindrome(char s[]) {
    int i = 0;


    int length = 0;
    while (s[length] != '\0') {
        length++;
    }

    int j = length - 1;


    while (i < j) {
        if (tolower(s[i]) != tolower(s[j])) {
            return false;
        }
        i++;
        j--;
    }

    return true;
}

int main() {
    char word[100];

    cout << "Enter a word: ";
    cin >> word;

    if (isPalindrome(word)) {
        cout << "True " << endl;
    } else {
        cout << " False" << endl;
    }

    return 0;
}

