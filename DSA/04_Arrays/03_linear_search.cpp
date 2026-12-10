#include<iostream>
using namespace std;

// Linear Search checks each array element one by one until the target is found.
// Returns the index if found, otherwise returns -1.
int linearSearch(int arr[], int size, int target){
    for (int i = 0; i < size; i++)
    {
        if(target == arr[i]){
            return i;
        }
    }

    return -1;
}

int main(){
    int arr[] = {1, 3, 5, 7, 9, 40, 56, 23};
    int size = sizeof(arr) / sizeof(int);
    int target = 40;

    cout<<linearSearch(arr, size, target)<<endl;
    return 0;
}