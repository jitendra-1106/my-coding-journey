#include<iostream>
#include<vector>
using namespace std;

//leetcode = Problem no : 11(medium)

// Container with Most Water Problem: 
//Brute force approach // O(n^2)
int maxArea(vector<int> height, int n){ //Container = left boundary + right boundary
    if(n < 2) return 0; // At least two boundaries are required to form a container
    int maxWater = 0;//ans
    for (int i = 0; i < n; i++)//left boundary
    {
        for (int j = i + 1; j < n; j++)//right boundary
        {
            int width = j - i;
            int ht = min(height[i], height[j]);
            int area = width * ht;
            maxWater = max(maxWater, area);
        }
        
    }
    return maxWater; 

}


//Optimal approach(2 Pointer approach) // O(n)
int MaxArea(vector<int> height, int n){
    if(n < 2) return 0;
    int lp = 0; //left pointer for left boundary
    int rp = n-1; //right pointer for right boundary
    int maxWater = 0;
    
    while(lp < rp){
        int width = rp - lp;
        int ht = min(height[lp], height[rp]);
        int area = width * ht;
        maxWater = max(maxWater, area);

        height[lp] < height[rp] ? lp++ : rp--; // Move the shorter boundary because it limits the container's height.
    }
    return maxWater;
}


int main(){
    vector<int> height = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    int n = height.size();

    cout<<"Max Area by Brute force approach  is : "<<maxArea(height, n)<<endl;
    cout<<"Max Area by Optimized approach  is : "<<MaxArea(height, n)<<endl;


    return 0;
}