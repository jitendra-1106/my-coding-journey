#include<iostream>
using namespace std;

//find nth fibonacci term
int fibonacci(int n){ //TC: O(n^2), SC: O(n)
    if(n == 0 || n == 1){
        return n;
    }
    
    return fibonacci(n-1) + fibonacci(n-2);
}

int main(){
    int n = 6;

    cout<<"value is: "<<fibonacci(n)<<endl;

    return 0;
}