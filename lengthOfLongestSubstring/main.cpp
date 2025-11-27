#include <iostream>
#include <string>
#include <unordered_set>

using namespace std;

/**
 * Function to find the length of the longest substring without repeating characters.
 * Uses the sliding window technique to maintain a window of unique characters.
 *
 * @param s The input string
 * @return The length of the longest substring with all unique characters
 */
int lengthOfLongestSubstring(const string& s) 
{
    unordered_set<char> seen;
    int left = 0, right = 0, maxLen = 0;
    int n = s.length();

    while (right < n) 
    {
        if (seen.find(s[right]) == seen.end())
        {
            seen.insert(s[right]);
            maxLen = max(maxLen, right - left + 1);
            ++right;
        }
        else 
        {
            seen.erase(s[left]);
            ++left;
        }
    }
    return maxLen;
}

/**
 * Main function to demonstrate the solution.
 * Contains sample inputs and prints their corresponding outputs.
 */
int main() 
{
    string s1 = "abcabcbb";
    string s2 = "bbbbb";
    string s3 = "pwwkew";

    cout << "Input: " << s1 << "\nOutput: " << lengthOfLongestSubstring(s1) << "\n\n";
    cout << "Input: " << s2 << "\nOutput: " << lengthOfLongestSubstring(s2) << "\n\n";
    cout << "Input: " << s3 << "\nOutput: " << lengthOfLongestSubstring(s3) << "\n";

    return 0;
}
