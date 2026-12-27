#include<iostream>
#include<map>
using namespace std;

// Multimap stores key-value pairs in sorted order and allows duplicate keys.

int main(){
    multimap<string, int> m;

    // m["tv"] = 100;
    // The [] operator is not supported in multimap; use insert() or emplace() instead.
    m.emplace("tv", 100);
    m.emplace("tv", 100);
    m.emplace("tv", 100);
    m.emplace("tv", 100);

    // In map, duplicate keys are not allowed, so "tv 100" would appear only once.
    // In multimap, duplicate keys are allowed, so all four "tv 100" entries are stored.

    // erase(key) removes all entries with the given key.
    // m.erase("tv");
    
    // erase(iterator) removes only the element pointed to by the iterator.
    m.erase(m.find("tv"));

    for(auto p : m){
        cout<<p.first<<" "<<p.second<<endl;
    }

    return 0;
}