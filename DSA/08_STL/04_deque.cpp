#include<iostream>
#include<deque>
using namespace std;

// Deque: Double Ended Queue
// Internally implemented using multiple fixed-size blocks.

int main(){
    
    // Method 1: Empty deque
    // deque<int> d;

    // Method 2: Initialize with same value
    // deque<int> d(3, 100);

    // Method 3: Copy another deque
    // deque<int> d(d1);

    // Method 4: Initializer list
    deque<int> d = {1, 2, 3};

    cout<<"values: ";
    for(int val : d){
        cout<<val<<" ";
    }
    cout<<endl;
    
    cout<<d[2]<<endl;

    // Other important functions:
    // push_back(), push_front(), pop_back(), pop_front(),
    // emplace_back(), emplace_front(),
    // size(), empty(), erase(), clear(), begin(), end(),
    // front(), back(), rbegin(), rend(), insert()

    // Allows direct element access using index [] and at() in O(1) time.
    // Supports random access iterators, allowing operations like itr + 2.

    return 0;
}