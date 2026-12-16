
#include<iostream>
#include<string> //optional
using namespace std;

int main(){

    // Why use the string class instead of C-style strings (char arrays)?
    // String objects are dynamic in nature and can resize at runtime.
    // Char arrays have a fixed size once declared.

    string str1 = "Jitendra"; // String object
    string str2 = "kumar";

    cout << str1 << endl;

    // Strings can be reassigned with different values.
    // Char arrays cannot be directly reassigned using = after declaration.

    // str1 = "hello";
    // cout << str1 << endl;

    // String class supports concatenation and relational operators.
    // These operations are easier compared to C-style strings.

    string str3 = str1 + str2; // Concatenation (joining two strings)

    cout << str3.length() << endl; // Returns the number of characters.
    cout << str3 << endl;

    // Loops on strings:
    // Both normal for loop and range-based for loop can be used.

    // Normal for loop: Access characters using their index.
    for(int i = 0; i < str3.length(); i++){
        cout << str3[i] << " ";
    }
    cout << endl;

    // Range-based for loop: Access characters directly, one by one.
    for(char ch : str3){
        cout << ch << " ";
    }
    cout << endl;

    // Relational operators compare strings lexicographically.
    // Characters are compared one by one using their ASCII values.
    cout << (str1 < str2) << endl;

    // Taking string input.

    string str4;

    cout << "Enter str4 : ";

    // cin >> str4;
    // Reads input only until the first whitespace.

    // getline(cin, str4);
    // Reads the complete line, including spaces, until newline.

    getline(cin, str4, '&');
    // Reads the complete line until '&' is encountered (delimiter).
    // The delimiter is not stored in the string.

    cout << "Output : " << str4 << endl;

    return 0;
}
