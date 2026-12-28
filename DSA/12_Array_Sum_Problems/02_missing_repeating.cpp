#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

//leetcode = Problem no : 2965(easy)

vector<int> findMissingDuplicateValues(vector<vector<int>> &grid){ //O(n^2)
    vector<int> ans;
    unordered_set<int> s;
    int n = grid.size();
    int a, b;

    int expSum = (n*n)*(n*n+1)/2, actSum = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            actSum += grid[i][j];

            if(s.find(grid[i][j]) != s.end()){
                a = grid[i][j];
                ans.push_back(a);
            }
            s.insert(grid[i][j]);
        }
        
    }

    //expected Sum + a - b = actual Sum
    // Add the duplicate value back to the expected sum and subtract the actual sum
    // to get the missing value.
    b = expSum + a - actSum;
    ans.push_back(b);

    return ans;
    
} 

/*
// Mathematical Approach // O(n^2)
vector<int> findMissingDuplicateValues(vector<vector<int>> &grid){
    int n = grid.size();

    long long N = n * n;
    long long expSum = N * (N + 1) / 2;
    long long expSqSum = N * (N + 1) * (2 * N + 1) / 6;

    long long actSum = 0, actSqSum = 0;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            long long val = grid[i][j];

            actSum += val;
            actSqSum += val * val;
        }
    }

    // Difference of actual and expected sums
    long long diff = actSum - expSum; // a - b

    // Difference of actual and expected square sums
    long long sqDiff = actSqSum - expSqSum; // a^2 - b^2

    // Using a^2 - b^2 = (a - b)(a + b)
    long long sum = sqDiff / diff; // a + b

    long long duplicate = (diff + sum) / 2;
    long long missing = sum - duplicate;

    return {(int)duplicate, (int)missing};
}
*/

int main(){
    vector<vector<int>> grid = {{9, 1, 7}, {8, 9, 2}, {3, 4, 6}};

    vector<int> ans = findMissingDuplicateValues(grid);

    cout<<"Duplicate: "<<ans[0]<<" "<<"Missing: "<<ans[1]<<endl;

    return 0;
}