#include<iostream>
#include<vector>
using namespace std;

//STL: Standard Template Library
// STL components:
// 1. Containers – Store data (vector, list, map, set).
// 2. Iterators – Used to access and traverse elements.
// 3. Algorithms – Perform operations (sort, reverse, find).
// 4. Functors – Function-like objects used with algorithms.

int main(){

    //Method - 1
    vector<int> vec;
    cout<<"size: "<<vec.size()<<endl;
    cout<<"capacity: "<<vec.capacity()<<endl;

    // Adds a new element at the end of the vector. // Amortized O(1)
    vec.push_back(1);
    vec.push_back(2);
    vec.push_back(3);
    vec.push_back(4);
    vec.emplace_back(5);

    cout<<"values: ";
    for(int val : vec){
        cout<<val<<" ";
    }
    cout<<endl;

    cout<<"size: "<<vec.size()<<endl;
    cout<<"capacity: "<<vec.capacity()<<endl;

    // Removes the last element from the vector. // O(1)
    vec.pop_back();
    vec.pop_back();

    cout<<"values: ";
    for(int val : vec){
        cout<<val<<" ";
    }
    cout<<endl;

    cout<<"size: "<<vec.size()<<endl;
    cout<<"capacity: "<<vec.capacity()<<endl;

    // front() returns the first element and back() returns the last element. // O(1)
    cout<<"front: "<<vec.front()<<endl;
    cout<<"back: "<<vec.back()<<endl;
    

    // at() performs bounds checking(checks index validity), while [] does not. // O(1) 
    cout<<"value at index 1 is: "<<vec.at(1)<<" or "<<vec[1]<<endl;


    // Shifts remaining elements to fill the erased position. // O(n)
    vec.erase(vec.begin()); //index = 0 

    // vec.erase(vec.begin()+1); //index = 1
    // vec.erase(vec.begin(), vec.begin()+2); //[start, end)

    cout<<"After erase values: ";
    for(int val : vec){
        cout<<val<<" ";
    }
    cout<<endl;


    // Shifts elements to make space for the new element. // O(n)
    vec.insert(vec.begin()+1, 7);
    
    cout<<"After insert values: ";
    for(int val : vec){
        cout<<val<<" ";
    }
    cout<<endl;

    cout<<"vector is empty or not: "<<vec.empty()<<endl;


    // Removes all elements but does not necessarily reduce capacity. // O(n)
    vec.clear();

    cout<<"After clear values: ";
    cout<<"size = "<<vec.size()<<" and capacity = "<<vec.capacity()<<endl;
    cout<<endl;

    //Method - 2
    vector<int> vec1 = {10, 20, 30, 40, 50};

    cout<<"vec1 values: ";
    for(int val : vec1){
        cout<<val<<" ";
    }
    cout<<endl;

    cout<<"vec1: size = "<<vec1.size()<<" and capacity = "<<vec1.capacity()<<endl;

    //Method - 3
    // Creates a vector of size 3 with all elements initialized to 100.
    vector<int> vec2(3, 100);

    cout<<"vec2 values: ";
    for(int val : vec2){
        cout<<val<<" ";
    }
    cout<<endl;

    cout<<"vec2: size = "<<vec2.size()<<" and capacity = "<<vec2.capacity()<<endl;

    //Method - 4
    // Creates a copy of another vector.
    vector<int> vec3(vec1);

    cout<<"vec3 values: ";
    for(int val : vec3){
        cout<<val<<" ";
    }
    cout<<endl;

    cout<<"vec3: size = "<<vec3.size()<<" and capacity = "<<vec3.capacity()<<endl;

    return 0;
}