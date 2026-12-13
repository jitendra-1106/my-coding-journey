#include<iostream>
#include<vector>
using namespace std;

//leetcode = Problem no : 410(hard)

// Book Allocation or Allocate Books Problem 

//find :  min(Maximum pages in each allocation)


// Checks whether the current mid (maximum allowed pages per student) is a valid allocation.
// Books are assigned in contiguous order; if adding a book exceeds mid, allocate it to the next student.
// If the required number of students exceeds m, mid is invalid; otherwise, it is valid.
bool isvalid(vector<int> &arr, int n, int m, int mid){ //O(n)
    int maxallowedpages = mid;

    int student = 1, pages = 0;
    
    for (int i = 0; i < n; i++)
    {
        if(arr[i] > maxallowedpages) return false;
        if(pages + arr[i] <= maxallowedpages){
            pages += arr[i];
        }
        else{
            student++;
            pages = arr[i];
        }
    }

    return student > m ? false : true;
    
}


int allocatebooks(vector<int> &arr, int n, int m){ //O(logN * n) //n = books, N = range
    if(n == 0) return -1;
    if(m > n) return -1;

    int sum = 0;
    for (int i = 0; i < n; i++) //O(n)
    {
        sum += arr[i];
    }
    
    int ans = -1;
    int start = 0, end = sum; //range of possible ans

    // We converted the problem into finding the minimum valid maximum page limit.
    // The minimum possible answer is 0 and the maximum possible answer is sum of all pages.
    // The required answer (minimum of the maximum pages allocated) must lie within this range.
    // So, we can apply Binary Search on Answer in the range [0, sum].


    while(start <= end){ //O(logN * n)
        int mid = start + (end - start)/2;

        // If mid is valid, search left for a smaller maximum page limit to minimize the answer.
        if(isvalid(arr, n, m, mid)){ //valid 
            ans = mid;
            end = mid - 1;
        }
        // If mid is invalid, search right for a larger maximum page limit.
        else{ //Invalid
            start = mid + 1;
        }
    }
    return ans;
}


int main(){
    
    vector<int> arr = {10, 20, 30, 40};
    // vector<int> arr = {2, 1, 3, 4};
    int n = 4, m = 2;

    cout<<allocatebooks(arr, n, m)<<endl;

    return 0;
}