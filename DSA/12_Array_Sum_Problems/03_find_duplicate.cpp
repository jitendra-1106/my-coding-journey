#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

//leetcode = Problem no : 287(medium)

//Brute force approach (by unordered_set) // Average Time Complexity: O(n), Space Complexity: O(n)
int FindDuplicate(vector<int> &arr){
    unordered_set<int> s;

    for(int val : arr){
        if(s.find(val) != s.end()){
            return val;
        }

        s.insert(val);
    }

    return -1;
}

//Optimized approach(Floyd's Cycle Detection)(slow-fast pointer approach) //Time complexity: O(n), Space complexity: O(1)
int findDuplicate(vector<int> &arr){
    //int slow = 0, fast = 0;
    int slow = arr[0], fast = arr[0];
    do
    {
        slow = arr[slow]; //slow -> +1
        fast = arr[arr[fast]]; //fast -> +2
    } while (slow != fast);

    slow = arr[0];

    while (slow != fast)
    {
        slow = arr[slow];
        fast = arr[fast];
    }
    return slow;
}


int main(){
    vector<int> arr = {3, 1, 3, 4, 2};

    cout<<FindDuplicate(arr)<<endl;
    cout<<findDuplicate(arr)<<endl;

    return 0;
}