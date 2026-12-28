#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_map>
using namespace std;

//leetcode = Problem no : 1(easy)

//Brute force approach //O(n^2)
vector<int> twosum(vector<int> &arr, int target){
    vector<int> ans;
    for (int i = 0; i < arr.size(); i++)
    {
        int first = arr[i];
        for (int j = i + 1; j < arr.size(); j++)
        {
            int second = arr[j];
            int sum = first + second;
            if(sum == target){
                ans.push_back(i);
                ans.push_back(j);
            }
        }  
    }
    return ans;
}

/*
This approach does not work for LeetCode Two Sum because sorting
changes the original indices of elements.

It also fails when duplicate values exist because searching the
original array by value may return the same index for both elements.

Use value-index pairs to preserve original indices while sorting.
*/
//Better approach(2 pointer approach) //O(nlogn)
vector<int> twoSum(vector<int> &arr, int target){
    sort(arr.begin(), arr.end());

    vector<int> ans;
    int smallest = 0, largest = arr.size()-1;
    while(smallest < largest){
        int sum = arr[smallest] + arr[largest];
        if(sum == target){
            ans.push_back(smallest);
            ans.push_back(largest);
            break;
        }
        else if(sum > target){
            largest--;
        }
        else{
            smallest++;
        }
    }
    return ans;
}

/*
// Better approach (Two Pointer) // O(nlogn)
vector<int> twoSum(vector<int> &arr, int target){
    vector<pair<int, int>> vec;

    // Store each element with its original index
    for(int i = 0; i < arr.size(); i++){
        vec.push_back({arr[i], i});
    }

    // Sort pairs based on their values
    sort(vec.begin(), vec.end());

    int smallest = 0, largest = vec.size() - 1;

    while(smallest < largest){
        int sum = vec[smallest].first + vec[largest].first;

        if(sum == target){
            return {vec[smallest].second, vec[largest].second};
        }
        else if(sum > target){
            largest--;
        }
        else{
            smallest++;
        }
    }

    return {};
}
*/


//Optimized approach(hashing) //O(n)
vector<int> twoSUM(vector<int> &arr, int target){
    unordered_map<int, int> m;
    vector<int> ans;
    for (int i = 0; i < arr.size(); i++) //O(n)
    {
        int first = arr[i];
        int second = target - first;
        if(m.find(second) != m.end()){ //O(1)
            ans.push_back(i);
            ans.push_back(m[second]);
            break;
            // If the function return type is pair<int, int>, return {i, m[second]} directly.
        }
        m[first] = i;
        // Check the complement first and insert the current element afterward
        // to avoid using the same element twice.
    }
    return ans;
}


int main(){
    vector<int> arr = {5, 2, 11, 7, 15};
    int target = 9;

    // vector<int> ans = twosum(arr, target);
    // vector<int> ans = twoSum(arr, target);
    vector<int> ans = twoSUM(arr, target);
    cout<<"indexes are: ";
    for(int val : ans){
        cout<<val<<" ";
    }
    cout<<endl;

    return 0;
}