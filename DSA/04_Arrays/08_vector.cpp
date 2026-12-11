#include<iostream>
#include<vector>
using namespace std;

// You can also use const vector<int>& to avoid copying the vector and prevent accidental modifications to the original vector.
int linearSearch(vector<int> vec, int target, int size){
    for(int i = 0; i < size; i++){
        if(vec[i] == target){
            return i;
        }
    }
    return -1;
}

void reverseVector(vector<int> &vec, int size){
    int start = 0, end = size - 1;
    while(start < end){
        swap(vec[start++], vec[end--]);
    }
}

int main(){
    vector<int> vec = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int target = 5;
    int size = vec.size();


    cout<<"Target at index = "<<linearSearch(vec, target, size)<<endl;
    cout<<"Reversed vector : "<<endl;

    reverseVector(vec, size);
    for(int val : vec){
        cout<<val<<endl;
    }

    return 0;
}