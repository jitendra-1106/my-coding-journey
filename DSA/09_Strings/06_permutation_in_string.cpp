#include <iostream>
using namespace std;

// leetcode = Problem no : 567(medium)
//  Permutation in String

// Checks whether both frequency arrays contain the same character counts
bool isFreqSame(int freq1[], int freq2[])
{ // O(1)
    for (int i = 0; i < 26; i++)
    {
        if (freq1[i] != freq2[i])
        {
            return false;
        }
    }
    return true;
}

bool checkInclusion(string s1, string s2)
{ // O(n * m)
    if (s1.length() > s2.length())
        return false;

    // Step 1: Store the frequency of each character in s1
    int freq[26] = {0};
    for (int i = 0; i < s1.length(); i++)
    {
        // Subtract the ASCII value of 'a' from the character's ASCII value
        // to get its corresponding array index (0 to 25).
        // Increment the frequency at that index.
        freq[s1[i] - 'a']++;
    }

    // Step 2: Set the window size equal to the length of s1
    int windowSize = s1.length();

    // Step 3: Check every possible window of size windowSize in s2
    // for (int i = 0; i <= s2.length() - windowSize; i++){}
    for (int i = 0; i < s2.length(); i++)
    {
        int windowIndex = 0, idx = i;
        int windFreq[26] = {0};

        // Step 4: Calculate the frequency of characters in the current window
        while (windowIndex < windowSize && idx < s2.length())
        {
            windFreq[s2[idx] - 'a']++;
            windowIndex++, idx++;
        }

        // Step 5: Compare both frequency arrays
        if (isFreqSame(freq, windFreq))
        {
            return true;
        }
    }
    return false;
}

int main()
{
    string s1 = "ab";
    string s2 = "eidbaooo";

    cout << checkInclusion(s1, s2);

    return 0;
}