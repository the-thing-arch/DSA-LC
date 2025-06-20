// class Solution{
//     public: 
//         vector<int> twoSum(vector<int>& nums,int target){
//             for(int i=0;i<nums.size(); i++){
//                 for(int j=i+1;j<nums.size();j++){
//                     if(nums[i] + nums[j] == target){
//                         return {i, j};
//                     }
//                 }
//             }
//             return {};
//         }
// };

//two pointer approach
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // Step 1: Pair each element with its index
        vector<pair<int, int>> numWithIndex;
        for (int i = 0; i < nums.size(); ++i) {
            numWithIndex.push_back({nums[i], i});
        }

        // Step 2: Sort the vector based on the number values
        sort(numWithIndex.begin(), numWithIndex.end());

        // Step 3: Initialize two pointers
        int left = 0, right = nums.size() - 1;

        // Step 4: Two pointer traversal
        while (left < right) {
            int sum = numWithIndex[left].first + numWithIndex[right].first;
            if (sum == target) {
                return {numWithIndex[left].second, numWithIndex[right].second};
            } else if (sum < target) {
                ++left;
            } else {
                --right;
            }
        }

        // If no pair is found
        return {};
    }
};


//#Using Hash Map
// class Solution {
// public:
//     vector<int> twoSum(vector<int>& nums, int target) {
//         unordered_map<int, int> seen;
//         for (int i = 0; i < nums.size(); ++i) {
//             int complement = target - nums[i];
//             if (seen.count(complement)) {
//                 return {seen[complement], i};
//             }
//             seen[nums[i]] = i;
//         }
//         return {};
//     }
// };
