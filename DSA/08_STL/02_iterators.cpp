
#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec = {1, 2, 3, 4, 5};

    // begin() points to the first element.
    cout << *(vec.begin()) << endl;  

    // rbegin() points to the last element.
    cout << *(vec.rbegin()) << endl; 

    // end() points to the position just after the last element.
    // rend() points to the position just before the first element.
    // Do not dereference end() or rend().

    // end() points one position after the last element, so end()-1 gives the last element.
    cout << *(vec.end()-1) << endl;  

    // end()-1 works because normal iterators move backward to the last element.
    // But rend()+1 moves beyond the reverse iterator's valid range, causing undefined behavior.
    // cout << *(vec.rend()+1) << endl;


    // Method 1: Using iterator declaration separately.
    vector<int>::iterator itr;

    for(itr = vec.begin(); itr != vec.end(); itr++){
        cout << *itr << " ";
    }
    cout << endl;

    // Reverse iterator: Traverses the vector from last to first.
    vector<int>::reverse_iterator it;

    for(it = vec.rbegin(); it != vec.rend(); it++){
        cout << *it << " ";
    }
    cout << endl;

    // Method 2: Declaring iterator inside the loop.
    for(vector<int>::iterator itr = vec.begin(); itr != vec.end(); itr++){
        cout << *itr << " ";
    }
    cout << endl;


    for(vector<int>::reverse_iterator it = vec.rbegin(); it != vec.rend(); it++){
        cout << *it << " ";
    }
    cout << endl;


    // Method 3: Using auto to automatically detect iterator type.
    // Forward traversal using auto.
    for(auto itr = vec.begin(); itr != vec.end(); itr++){
        cout << *itr << " ";
    }
    cout << endl;


    // Reverse traversal using auto.
    for(auto it = vec.rbegin(); it != vec.rend(); it++){
        cout << *it << " ";
    }
    cout << endl;

    return 0;
}


// For-each loop: Copies each element into val; original vector remains unchanged.
// for(int val : vec)

// Reference: Directly accesses original elements; changes affect the vector.
// for(int &val : vec)

// Iterator: Provides more control over traversal and works with STL algorithms.
// for(auto itr = vec.begin(); itr != vec.end(); itr++)


// Iterators provide direct access to container elements without copying them.
// Iterator is not physically closer to memory; it provides a way to access container elements.