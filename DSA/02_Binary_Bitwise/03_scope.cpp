#include<iostream>
using namespace std;

// Scope determines where a variable can be accessed in a program.
// Main types of scope include Local Scope and Global Scope.

int main(){

    // Block Scope:
    // A variable declared inside a block {} can only be accessed within that block.
    // Its lifetime ends when the block finishes executing.
    if(3>1){
        int x = 10;
    }
    // cout<<x<<endl;// Error: x is not accessible outside the if block.

    // Loop Variable Scope:
    // A variable declared in the for loop initialization is accessible only within that loop.
    // Its lifetime ends when the loop finishes executing.
    for (int i = 0; i < 10; i++)
    {
        cout<<1<<endl;
    }
    // cout<<i<<endl;// Error: i is not accessible outside the for loop.

    // Independent Block Scope:
    // Any pair of curly braces {} can create a separate scope, even without if, for or while.
    {
        int a = 0;
    }
    // cout<<a<<endl;// Error: a is not accessible outside its block.

    // Function Scope:
    // Variables declared inside a function have local scope and cannot be accessed outside that function.


     // Nested Block:
    // An inner block can access variables declared in its outer scope.
    // The inner block can use y because y is declared in the enclosing main() scope.
    int y = 10;
    {
        cout<<y<<endl; 
    }
    
    return 0;
}