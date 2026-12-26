#include<iostream>
#include<list>
using namespace std;

// List is internally implemented as a doubly linked list.

int main(){
    // Method 1: Empty list
    // list<int> l;

    // Method 2: Initialize with same value
    // list<int> l(3, 100);

    // Method 3: Copy another list
    // list<int> l(l1);

    // Method 4: Initializer list
    list<int> l = {1, 2, 3};

    cout<<"values: ";
    for(int val : l){
        cout<<val<<" ";
    }
    cout<<endl;

    // Adds elements at the beginning and end. // O(1)
    l.push_front(0);
    l.push_back(4);

    cout<<"values: ";
    for(int val : l){
        cout<<val<<" ";
    }
    cout<<endl;

    // Removes elements from the beginning and end. // O(1)
    l.pop_front();
    l.pop_back();

    cout<<"values: ";
    for(int val : l){
        cout<<val<<" ";
    }
    cout<<endl;

    
    // List does not support direct element access; traversal requires iterators. // O(n)
    // List does not support random access using [] or at().
    // List iterators are bidirectional; they support ++ and -- but not itr + 2.

    // Other important functions:
    // size(), erase(), clear(), begin(), end(),
    // front(), back(), rbegin(), rend(), insert()

    return 0;
}