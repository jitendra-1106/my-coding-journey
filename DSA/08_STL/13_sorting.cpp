#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

// Custom comparator: returns true if p1 should come before p2.
// Sort pairs by second element in ascending order.
// If second elements are equal, sort by first element in ascending order.
bool comparator(pair<int, int>p1, pair<int, int>p2){
    if(p1.second < p2.second) return true;
    if(p1.second > p2.second) return false;
    if(p1.first < p2.first) return true;
    else return false;
}

int main(){
    // int arr[] = {3, 5, 1, 2, 8, 9};
    
    // sort(arr, arr+6);
    // sort(arr, arr+6, greater<int>());
    
    // vector<int> vec = {3, 4, 1, 9, 2, 6, 8};

    // sort(vec.begin(), vec.end());
    // sort(vec.begin(), vec.end(), greater<int>());
    
    // sort() uses ascending order by default.
    // greater<int>()[comparator] sorts elements in descending order.
    // Comparator: A function that defines the order in which elements should be sorted.

    vector<pair<int, int>> vec1 = {{7, 5}, {1, 2}, {9, 0}, {3, 5}};
    
    // sort(vec1.begin(), vec1.end());
    // Default pair sorting: first element in ascending order.
    // If first elements are equal, second elements are compared in ascending order.
    
    sort(vec1.begin(), vec1.end(), comparator);
    // Custom comparator allows sorting according to our own conditions.
    
    for(auto p: vec1){
        cout<<p.first<<" "<<p.second<<endl;
    }

    return 0;
}