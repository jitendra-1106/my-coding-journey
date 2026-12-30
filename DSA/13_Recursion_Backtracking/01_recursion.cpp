#include<iostream>
using namespace std;

int factorial(int n){ //TC:O(n), SC:O(n)
    if(n == 0){
        return 1;
    }
    
    return n * factorial(n-1);
}
int sum(int n){ //TC:O(n), SC:O(n)
    if(n == 1){
        return 1;
    }
    
    return n + sum(n-1);
}

// SC = Height of the call stack (maximum recursive depth) * Memory used by each call.
// TC = Total number of recursive calls * Work done in each call.

// Recursive calls create separate stack frames, so auxiliary space is O(n).
// Each call performs O(1) work, and there are n+1 calls, so TC is O(n).
// Only a fixed number of variables are used, so auxiliary space is O(1).

int main(){
    int n = 5;

    cout<<"factorial is: "<<factorial(n)<<endl;
    cout<<"sum is: "<<sum(n)<<endl;

    return 0;
}