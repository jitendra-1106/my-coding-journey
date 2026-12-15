#include<iostream>
#include<vector>
using namespace std;

//leetcode = Problem no : 88(easy)

// Merge 2 Sorted Arrays Problem : //O(m+n) //Auxiliary Space: O(1)
void mergeArr(vector<int> &nums1, vector<int> &nums2, int n, int m){
    int idx = m+n-1, i = m-1, j = n-1;
    
    while(i >= 0 && j >= 0){
        if(nums1[i] > nums2[j]){
            nums1[idx--] = nums1[i--];
        }
        else{
            nums1[idx--] = nums2[j--];
        }
    }

    while(j >= 0){
        nums1[idx--] = nums2[j--];
    }
}

void printArr(vector<int> nums1){
    for(int val : nums1){
        cout<<val<<" ";
    }
    cout<<endl;
}


int main(){
    vector<int> nums1 = {1, 2, 3, 0, 0, 0}; // Size = m+n; first m elements are sorted values.
    vector<int> nums2 = {2, 5, 6}; // Contains n sorted elements.

    int n = nums2.size();
    int m = nums1.size() - n;

    cout<<"Merged arrays/vector : ";
    mergeArr(nums1, nums2, n, m);
    printArr(nums1);
    return 0;
}