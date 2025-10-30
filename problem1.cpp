#include <iostream>
using namespace std;

void search(string& s, char& key) {
    bool found = false;
    for (int i: s) {
        if (i == key) {
            found = true;
            break;
        }
    }
    if (found) cout<<"Found";
    else cout<<"Not found";
}

int main() {
    string s;
    char c;
    cout<<"Enter a string and character: ";
    cin >> c>>s;
    search(s,c);


    return 0;
}