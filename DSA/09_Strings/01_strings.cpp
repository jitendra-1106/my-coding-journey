
#include<iostream>
#include<cstring>
#include<string> // Optional for C-style strings; required for C++ string class
using namespace std;

int main(){

    char str1[100];
    char str2[15] = "Jitendra kumar"; // 14 characters + 1 null character = 15

    // C-style strings must end with '\0' (null character).
    // char str[] = {'a', 'b', 'c'};       // Not a valid null-terminated string
    char str[] = {'a', 'b', 'c', '\0'};  // Valid C-style string

    cout << str << endl; 
    // In char arrays, cout prints characters until '\0'.
    // In int/float arrays, cout prints the address of the first element.

    cout << str[2] << endl; // Accesses the character at index 2.

    cout << strlen(str) << endl; 
    // strlen() counts characters before '\0', excluding the null character.
    // Requires <cstring> header.

    // Traversing a character array using range-based for loop.
    for(char ch : str2){
        cout << ch << " ";
    }
    cout << endl;

    // Finding string length manually.
    int len = 0;

    for(int i = 0; str2[i] != '\0'; i++){
        len++; // Count each character until the null character.
    }

    cout << len << endl;

    cout << "Enter string : ";

    // cin >> str1; 
    // Reads input only until the first whitespace (space, tab, newline).

    cin.getline(str1, 100);
    // Reads the complete line, including spaces.
    // Maximum 99 characters + '\0' can be stored.

    // cin.getline(str1, 100, '&');
    // Reads characters until '&' is encountered (delimiter).

    cout << "Output : " << str1 << endl;

    return 0;
}

// Range-based for loop(for each loop) works with char, int, float arrays and vectors.
// It accesses each element directly, one by one, without using an index.
// In a normal for loop, we use an index to access the element's value.
// Here, the variable (num/ch) stores a copy of the current element.
// Use reference (&) if you want to modify the original array/vector.
