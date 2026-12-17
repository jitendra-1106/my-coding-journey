#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;

//leetcode = Problem no : 344(easy)

//for char array/vector:  //O(n)
void reverseString(char str[]){
    int n = strlen(str);
    int start = 0, end = n-1;
    while(start < end){
        swap(str[start++], str[end--]);
    }
}

// Character Array: Use two pointers + swap() to reverse the characters.
// C++ String: Use STL reverse() with begin() and end() iterators.

// vector<char> requires individual characters in {}.
// Direct string literal ("hello") cannot be assigned to vector<char>.

int main(){
    char str[] = "hello";
    string str1 = "madam";

    reverseString(str);
    for(char val : str){
        cout<<val<<" ";
    }
    cout<<endl;

    //for c++ strings:
    reverse(str1.begin(), str1.end());
    for(char val : str1){
        cout<<val<<" ";
    }

    return 0;
}