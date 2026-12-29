#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//leetcode = Problem no : 18(medium)

//Optimal approach (two pointer approach) // TC: O(nlogn + n^3), SC: O(unique groups)
vector<vector<int>> fourSum(vector<int> &nums, int target){
    int n = nums.size();
    vector<vector<int>> ans;

    sort(nums.begin(), nums.end());

    for (int i = 0; i < n; i++)
    {
        if(i > 0 && nums[i] == nums[i-1]) continue;
        for (int j = i+1; j < n;)
        {
            int p = j+1, q = n-1;

            while(p < q){
                long long sum = (long long)nums[i] + (long long)nums[j] 
                                 + (long long) nums[p] + (long long)nums[q];
                                 
                if(sum < target){
                    p++;
                }
                else if(sum > target){
                    q--;
                }
                else{ //sum == target
                    ans.push_back({nums[i], nums[j], nums[p], nums[q]});
                    p++, q--;
                    while(p < q && nums[p] == nums[p-1]) p++;
                }
            }
            j++;
            while(j < n && nums[j] == nums[j-1] ) j++;
        } 
    }
    return ans;
}
// Limit i and j so that at least 3 and 2 elements respectively remain to form a valid quadruplet.

int main(){
    vector<int> nums = {-2, -1, -1, 1, 1, 2, 2};
    int target = 0;

    vector<vector<int>> ans = fourSum(nums, target);

    for (int i = 0; i < ans.size(); i++)
    {
        for (int j = 0; j < ans[i].size(); j++)
        {
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}