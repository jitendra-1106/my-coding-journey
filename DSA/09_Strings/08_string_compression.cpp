#include<iostream>
#include<vector>
using namespace std;

//leetcode = Problem no : 443(medium)
// String Compression problem

int compress(vector<char> &chars){ //O(n) , Auxiliary Space: O(n)
    int n = chars.size();
    int idx = 0;

    for (int i = 0; i < n; i++)
    {
        char ch = chars[i];
        int count = 0;

        while(i < n && chars[i] == ch){
            count++, i++;
        }

        if(count == 1){
            chars[idx++] = ch;
        } 
        else{
            chars[idx++] = ch;

            // Convert the integer count into a string to handle multiple digits
            string str = to_string(count);

            // Store each digit of the count in the character array
            for(char dig : str){
                chars[idx++] = dig;
            }
        }
        i--;
    }

    // Resize the vector to keep only the compressed characters
    chars.resize(idx);

    // Return the new length of the compressed string
    return idx;
    
} 


int main(){
    vector<char> chars = {'a', 'a', 'b', 'b', 'c', 'c', 'c'};

    cout<<compress(chars);

    return 0;
}