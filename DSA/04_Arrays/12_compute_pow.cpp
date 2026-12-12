#include<iostream>
using namespace std;

//leetcode = Problem no : 50(medium)

//Compute x^n (pow)
//Binary Exponentiation
// Binary Exponentiation calculates x^n efficiently by reducing repeated multiplications.
// It performs operations on the binary bits of the exponent (n) to calculate the power.
// It takes O(log n) time instead of O(n) in the simple loop approach.

double pow(double x, int n){
    if(n==0) return 1.0;
    if(x==0) return 0.0;
    if(x==1) return 1.0;
    if(x == -1 && n%2==0) return 1.0;
    if(x == -1 && n%2 != 0) return -1.0;

    long binForm = n;
    
    // We don't store the binary representation separately.
    // We directly check the binary bits of n using % 2 and remove each bit using / 2.

    if(n<0){
        x = 1/x;
        binForm = -binForm;
    }

    double ans = 1;

    while(binForm > 0){

        // If the last binary bit is 1, multiply x with ans.
        if(binForm % 2 == 1){
            ans *= x;
        }

        // Square x to calculate the power for the next binary position.
        x *= x;

        // Remove the last binary bit and move to the next bit.
        binForm /= 2;
    }
    return ans;
}

int main(){
    double x = 3;
    int n = 5;

    cout<<pow(x, n)<<endl;

    return 0;
}