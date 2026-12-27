#include<iostream>
#include<map>
#include<unordered_map>
using namespace std;

// Unordered_map stores unique key-value pairs using hashing.
// Keys are not stored in sorted order, and operations take O(1) average time.

int main(){
    unordered_map<string, int> m;

    m["tv"] = 100;
    m["camera"] = 25;
    m["tablet"] = 50;

    for(auto p : m){
        cout<<p.first<<" "<<p.second<<endl;
    }
    
    return 0;

}