#include<iostream>
#include<vector>
using namespace std;

// Rat in a Maze Problem

// void helper(vector<vector<int>> &mat, int r, int c, string path, vector<string> &ans, vector<vector<bool>> &visited){}
void helper(vector<vector<int>> &mat, int r, int c, string path, vector<string> &ans){
    int n = mat.size();

    // if(r < 0 || c < 0 || r >= n || c >= n || mat[r][c] == 0 || visited[r][c] == true){
    //     return;
    // }

    if(r < 0 || c < 0 || r >= n || c >= n || mat[r][c] == 0 || mat[r][c] == -1){
        return;
    }

    if(r == n-1 && c == n-1){ //ans
        ans.push_back(path);
        return;
    }
 
    // visited[r][c] = true;

    // helper(mat, r+1, c, path+"D", ans, visited);//down
    // helper(mat, r-1, c, path+"U", ans, visited);//up
    // helper(mat, r, c-1, path+"L", ans, visited);//left
    // helper(mat, r, c+1, path+"R", ans, visited);//right

    // visited[r][c] = false; //backtracking

    mat[r][c] = -1; //visit

    //recursion
    helper(mat, r+1, c, path+"D", ans);//down
    helper(mat, r-1, c, path+"U", ans);//up
    helper(mat, r, c-1, path+"L", ans);//left
    helper(mat, r, c+1, path+"R", ans);//right
    
    mat[r][c] = 1; //unvisit  //backtracking
    
}

vector<string> findPath(vector<vector<int>> &mat){

    if(mat.empty() || mat[0][0] == 0 || mat[mat.size()-1][mat.size()-1] == 0){
        return {};
    }

    int n = mat.size();

    // vector<vector<bool>> visited(n, vector<bool>(n, false));

    vector<string> ans;

    string path = "";

    // helper(mat, 0, 0, path, ans, visited);
    helper(mat, 0, 0, path, ans);

    return ans;
}

// TC: O(4^(n*n)) - Upper bound
// SC: O(n*n) - Recursion stack in worst case
// Space optimized: Reused the input matrix to track visited cells (-1), eliminating the separate visited matrix of O(n*n) space.

int main(){
    vector<vector<int>> mat = {{1, 0, 0, 0}, {1, 1, 0, 1}, {1, 1, 0, 0}, {0, 1, 1, 1}};

    vector<string> ans = findPath(mat);

    for(string path : ans){
        cout<<path<<endl;
    }

    return 0;
}