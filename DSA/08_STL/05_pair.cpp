#include<iostream>
#include<utility> // For pair but optional
#include<vector>
using namespace std;

int main(){

    // Pair stores two values, which can have different data types.

    // pair<char, int> p = {'a', 1};
    // pair<string, int> p = {"jk", 1};
    // pair<float, int> p = {3.4, 1};
    pair<int, int> p = {1, 2};

    // Access pair elements using first and second.
    cout<<p.first<<" "<<p.second<<endl;

    // Pair of pair: A pair can contain another pair as its element.
    pair<int, pair<int, char>> p1 = {1, {2, 'j'}};
    cout<<p1.first<<" "
        <<p1.second.first<<" "
        <<p1.second.second<<endl;

    // Vector of pairs: Each element of vector stores a pair.
    vector<pair<int, int>> vec = {{1, 2}, {3, 4}, {5, 6}};

    // Using pair explicitly.
    cout<<"pair: "<<endl;
    for(pair<int, int> p2 : vec){
        cout<<p2.first<<" "<<p2.second<<endl;
    }

    // Using auto to automatically detect the pair type.
    cout<<"pair: "<<endl;
    for(auto p2 : vec){
        cout<<p2.first<<" "<<p2.second<<endl;
    }


    // push_back() vs emplace_back():
    // emplace_back() constructs the object directly inside the container during insertion.
    // push_back() adds an already constructed object to the container.

    // Creates a pair first and then adds it to the vector.
    vec.push_back({7, 8});

    // Constructs the pair directly inside the vector.
    vec.emplace_back(9, 10);
    
    cout<<"pair: "<<endl;
    for(auto p2 : vec){
        cout<<p2.first<<" "<<p2.second<<endl;
    }

    return 0;
}