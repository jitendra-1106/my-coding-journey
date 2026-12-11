#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec;

    cout<<"initial size = "<<vec.size()<<endl;
    cout<<"initial capacity = "<<vec.capacity()<<endl;

    // push_back() inserts a new element at the end of the vector
    vec.push_back(5);
    vec.push_back(7);
    vec.push_back(9);
    vec.push_back(11);

    cout<<"size after pushing elements = "<<vec.size()<<endl;
    cout<<"capacity after pushing elements = "<<vec.capacity()<<endl;

    cout<<"elements after push back : "<<endl;
    for(int i : vec){
        cout<<i<<endl;
    }
    
    // pop_back() removes the last element from the vector.
    vec.pop_back();
    vec.pop_back();
    cout<<"elements after pop back : "<<endl;
    for(int i : vec){
        cout<<i<<endl;
    }

    cout<<"size after pop elements = "<<vec.size()<<endl;
    cout<<"capacity after pop elements = "<<vec.capacity()<<endl;

    // front() returns the first element of the vector.
    // back() returns the last element of the vector.
    cout<<"fornt : "<<vec.front()<<endl;
    cout<<"back : "<<vec.back()<<endl;

    // at(index) accesses the element at the given index with bounds checking.
    cout<<vec.at(1)<<endl;

    return 0;
}


// size() returns the number of elements currently present in the vector.
// capacity() returns the number of elements that can fit in the currently allocated memory.

// Whenever we insert elements using push_back(), the size increases by 1.
// When the size exceeds the current capacity, the vector allocates new memory.
// In many implementations, the capacity is doubled to accommodate more elements.
// When that capacity becomes full again, new memory is allocated and capacity may double again.

// pop_back() removes the last element and decreases the size.
// However, capacity usually remains unchanged because allocated memory is not automatically released.

// Note: Capacity growth depends on the compiler's standard library implementation.