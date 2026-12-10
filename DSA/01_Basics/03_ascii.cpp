#include<iostream>
using namespace std;

int main(){
    char ch;  // Declares a character variable that can store a single character or its numeric character code.
    cout<<"ch = ";
    cin>>ch;

    // Check whether the character lies between 'a' and 'z'.
    if(ch>='a' && ch<='z'){
        cout<<"lowercase"<<endl;
    }

    // Check whether the character lies between ASCII values 65 (A) and 90 (Z).
    else if(ch>=65 && ch <=90){
        cout<<"UPPERCASE"<<endl;
    }

    else{
        cout<<"Not valid"<<endl;
    }

    return 0;
}