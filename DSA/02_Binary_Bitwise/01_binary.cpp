#include<iostream>
using namespace std;

//Decimal to Binary:
int decToBinary(int decNum){
    int ans = 0;
    int pow = 1;

    while(decNum > 0){
        int rem = decNum % 2;
        // decNum = decNum / 2;
        decNum /= 2;
        ans += (rem * pow);
        pow *= 10;
    }

    return ans;
}

//Binary to Decimal:
int binToDecimal(int binNum){
    int ans = 0;
    int pow = 1;

    while(binNum > 0){
        int rem = binNum % 10;
        binNum = binNum / 10;

        ans += (rem * pow);
        pow *= 2;
    }
    return ans;
}

int main(){

    // int decNum;
    // cout<<"Enter decimal number : ";
    // cin>>decNum;

    // cout<<decToBinary(decNum)<<endl;
    int binNum;
    cout<<"Enter decimal number : ";
    cin>>binNum;

    cout<<binToDecimal(binNum)<<endl;

    return 0;
}