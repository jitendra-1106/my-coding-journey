#include<iostream>
using namespace std;

//leetcode = Problem no : 1910(medium)
//Remove all Occurrences
// Remove All Occurrences of a Substring: O(n * m) approximately

string removeOccurences(string s, string part){
    // Keep removing part until no occurrence is found
    while(s.length() > 0 && s.find(part) < s.length()){
        // find() returns the starting index of the substring
        // erase() removes the substring from that index
        s.erase(s.find(part), part.length());
    }
    return s;
}
// find() returns string::npos (a very large value) if part is not found.
// Comparing it with s.length() checks whether part exists in s.
// erase(pos, len) removes len characters starting from index pos.
// Starting index is included, and exactly len characters are removed.

int main(){
    string str = "dababcaabcbc";
    string part = "abc";

    cout<<removeOccurences(str, part);

    return 0;
}