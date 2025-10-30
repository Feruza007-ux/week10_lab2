#include <iostream>
using namespace std;
bool isAnagram(string text1, string text2) {
    if (text1.length() != text2.length()) {
        return false;
    }
    int count[26]={0};
    for (int i=0; i<text1.length(); i++) {
        count[text1[i]-'a']++;
        count[text2[i]-'a']--;
    }
    for (int i=0; i<26; i++) {
        if (count[i]!=0) {
            return false;
        }
    }
    return true;
}
int main() {
    string text1, text2;
    cout<<"Enter the first string: ";
    getline(cin, text1);
    cout<<"Enter the second string: ";
    getline(cin, text2);
    bool res=isAnagram(text1, text2);
    if (res==true) {
        cout<<"True";
    }else {
        cout<<"False";
    }
    return 0;
}