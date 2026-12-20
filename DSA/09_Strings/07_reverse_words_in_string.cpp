#include<iostream>
#include<algorithm>
using namespace std;

//leetcode = Problem no : 151(medium)
//Reverse Words in String 
//Logic : Reverse the entire string first, then reverse each individual word to get the words in reverse order.

//Time complexity = O(n), space complexity = o(n)
string reverseWords(string s){ 
    int n = s.length();
    string ans = "";

    // Step 1: Reverse the entire string
    reverse(s.begin(), s.end());

    // Step 2: Extract each word from the reversed string
    for (int i = 0; i < n; i++)
    {
        string word = "";

        // Collect characters until a space is found
        while(i < n && s[i] != ' '){
            word += s[i];
            i++;
        }

        // Step 3: Reverse each word to restore its original order
        reverse(word.begin(), word.end());

        // Step 4: Add non-empty words to the answer with a space
        if(word.length() > 0){
            ans += " " + word;
        }
    }

    // Remove the leading space and return the final string
    return ans.substr(1);
}

int main(){
    string str = "the pen";

    cout<<reverseWords(str);

    return 0;
}