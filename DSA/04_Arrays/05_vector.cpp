#include<iostream>
#include<vector>
using namespace std;

/*
-We use vectors instead of normal arrays when we need a dynamic size.
-Normal arrays have a fixed size, whereas vectors can grow or shrink at runtime.
-A vector is a dynamic array that manages its memory automatically.
-Vector elements are stored in dynamically allocated memory (usually heap).
*/

int main(){
    // First way: Create an empty vector and insert values later.
    vector<int> vec1;  // Initially, size = 0

    // vec1[0] = 1; // Invalid because no element exists at index 0.
    // cout<<vec1[0]<<endl; // Invalid because the vector is empty.


    // Second way: Create a vector and initialize it with values. 
    vector<int> vec2 = {1, 2, 3, 4, 5, 6};

    // Range-based for loop: Directly accesses each element, not its index.
    for(int i : vec2){ //for each loop 
        cout<<i<<endl;
    }

    // Third way: Create a vector with a fixed initial size and same value.
    vector<int> vec3(5, 0); // Creates 5 elements, each initialized to 0.
    for(int j : vec3){
        cout<<j<<endl;
    }

    return 0;
}