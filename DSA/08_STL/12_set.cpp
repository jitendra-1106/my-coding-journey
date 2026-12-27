#include<iostream>
#include<set>
using namespace std;

// Set stores unique elements in sorted ascending order.
// Duplicate elements are automatically ignored.

// Multiset allows duplicate elements and stores them in sorted order.

// Unordered_set stores unique elements using hashing, without any fixed order.
// lower_bound() and upper_bound() are not supported in unordered containers
// because their elements are not maintained in sorted order.

int main(){
    set<int> s;

    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5);

    s.insert(1);
    s.insert(2);
    s.insert(3);

    cout<<"size: "<<s.size()<<endl;

    // lower_bound() returns an iterator to the first element >= given value.
    cout<<"lower bound: "<<*(s.lower_bound(4))<<endl;

    // upper_bound() returns an iterator to the first element > given value.
    cout<<"upper bound: "<<*(s.upper_bound(4))<<endl;

    for(int val : s){
        cout<<val<<" ";
    }
    cout<<endl;

    return 0;
}