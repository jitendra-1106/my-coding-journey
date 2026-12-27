#include<iostream>
#include<map>
using namespace std;

// Map stores unique key-value pairs in sorted order of keys.
// Insertion, deletion and searching take O(log n) time.

int main(){
    map<string, int> m;
    m["tv"] = 50;
    m["watch"] = 100;
    m["tablet"] = 120;
    m["headphones"] = 75;
    m["laptop"] = 123;

    m.insert({"camera", 25});
    m.emplace("charger", 88);

    m.erase("tv");

    cout<<"size: "<<m.size()<<", "<<"empty: "<<m.empty()<<endl;

    for(auto p : m){
        cout<<p.first<<" "<<p.second<<endl;
    }

    cout<<"count: "<<m.count("camera")<<endl;

    // find() returns an iterator to the key if found, otherwise returns m.end().
    if(m.find("tv") != m.end()){
        cout<<"found";
    }
    else{
        cout<<"not found";
    }

    return 0;
}