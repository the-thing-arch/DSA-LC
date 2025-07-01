
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int j = 1;
        for(int i = 1; i < nums.size(); i++){
            if(nums[i] != nums[i - 1]){
                nums[j] = nums[i];
                j++;
            }
        }
        return j;
    }
};


// class Solution {
// public:
//     int removeDuplicates(vector<int>& nums) {
//         int i=0;

//         for(const int num:nums)
//             if(i<1 || num>nums[i-1])
//                 nums[i++]=num;

//         return i;
//     }
// };