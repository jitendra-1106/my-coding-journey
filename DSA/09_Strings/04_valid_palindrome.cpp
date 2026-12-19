#include<iostream>
#include<cctype>
using namespace std;

//leetcode = Problem no : 125(easy)

// Palindrome: A string is a palindrome if it reads the same forward and backward.
// Ignore non-alphanumeric characters and consider uppercase and lowercase letters equal.

// Checks whether the character is alphanumeric (0-9, a-z, A-Z).
bool isAlphaNumeric(char ch){
    if((ch >= '0' && ch <= '9') ||
      (tolower(ch) >= 'a' && tolower(ch) <= 'z')){
        return true;
      }
    return false;
}

// Two Pointers: Skip special characters and compare both ends case-insensitively. //O(n)
bool isPalindrome(string s){
    int st = 0, end = s.length()-1;
    while(st < end){
        if(!isAlphaNumeric(s[st])){
            st++;
            continue;
        }
        if(!isAlphaNumeric(s[end])){
            end--;
            continue;
        }
        
        if(tolower(s[st]) != tolower(s[end])){
            return false;
        }
        st++, end--;

    }
    return true;
}

// tolower(): Converts an uppercase character into lowercase.
// toupper(): Converts a lowercase character into uppercase.
// isalnum(): Checks whether a character is alphanumeric (A-Z, a-z, 0-9).
// isalpha(): Checks whether a character is an alphabet (A-Z, a-z).
// isdigit(): Checks whether a character is a digit (0-9).


int main(){
    string s = "Ma#dA%m!";

    cout<<isPalindrome(s);
    return 0;
}