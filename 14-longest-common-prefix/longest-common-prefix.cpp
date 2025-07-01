class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty())
            return "";

        for(int i=0; i<strs[0].length();i++) // Loop over each character in the first string
            for(int j=1; j<strs.size();j++) // Loop through all other strings in the vector
                if(i==strs[j].length() || strs[j][i] !=strs[0][i])  // Check if lengths don't match or characters differ
                    return strs[0].substr(0,i);  // If there's a mismatch, return the substring up to index i


        return strs[0]; // If no mismatch, the whole first string is the common prefix
    }
};
























/*The outer loop runs through each character of the first string (strs[0]), because we use the first string as a reference to compare with all the other strings in the list.
i represents the index of the character in the first string, starting from 0.
The inner loop runs through all the other strings in the list (from index 1 to strs.size() - 1).
For each string strs[j], the following checks are made:
Check if the current string is shorter than the first string: If the current string strs[j] has a length less than or equal to the current index i, then it's not possible to have a common prefix beyond that index. In that case, the function returns the substring of strs[0] up to index i.
Check if the characters match: If strs[j][i] (the character at the i-th position of the j-th string) does not match strs[0][i] (the character at the i-th position of the first string), then there's a mismatch, and the function returns the substring of strs[0] up to index i as the longest common prefix.
If both conditions pass (i.e., the current string is long enough and the characters match), the inner loop continues checking the next string.
Return the Longest Common Prefix:

If no mismatch occurs across all strings for all characters of the first string, the function will return the first string itself as the longest common prefix.

This means that all strings share the same prefix, which happens when the first string itself is the common prefix.

This approach has a time complexity of O(N * M), where:

N is the number of strings in the list (strs.size()).
M is the length of the longest string in the list (strs[0].length()).
*/