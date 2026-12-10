#include<iostream>
using namespace std;

// Local variables declared inside a function or block exist only within that scope.
// They are destroyed when the scope ends and cannot be accessed outside it.

int factorial(int n){
    int fact = 1;
    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }
    return fact;    
}

int main(){

    cout<<factorial(5)<<endl;
    cout<<factorial(7)<<endl;

    // cout<<fact<<endl; // Error: fact is a local variable and cannot be accessed outside factorial().
    
    return 0;
}