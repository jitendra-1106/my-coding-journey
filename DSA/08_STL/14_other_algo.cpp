#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    vector<int> vec = {1, 2, 3, 4, 5};

    reverse(vec.begin(), vec.end());

    for(auto val : vec){
        cout<<val<<" ";
    }
    cout<<endl;

    cout<<"min value: "<<*(min_element(vec.begin(), vec.end()))<<endl;
    cout<<"max value: "<<*(max_element(vec.begin(), vec.end()))<<endl;
    cout<<"exist: "<<binary_search(vec.begin(), vec.end(), 6)<<endl;

    string s = "abc";

    next_permutation(s.begin(), s.end());
    // prev_permutation(s.begin(), s.end());

    cout<<s<<endl;

    int n = 14;
    long n1 = 23;
    long long n2 = 584884;

    // Counts the number of set bits (1s) in the binary representation of a number.
    cout<<__builtin_popcount(n)<<endl;
    cout<<__builtin_popcountl(n1)<<endl;
    cout<<__builtin_popcountll(n2)<<endl;

    //swap, min, max

    return 0;
}