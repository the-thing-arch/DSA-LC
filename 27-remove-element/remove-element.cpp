class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int i=0;
        
        for(const int num : nums)
            if(num!=val)
                nums[i++]=num;

        return i;
    }
};

// class Solution {
// public:
//     int removeElement(vector<int>& nums, int val) {
//         int index = 0;
//         for(int i = 0; i< nums.size(); i++){
//             if(nums[i] != val){
//                 nums[index] = nums[i];
//                 index++;
//             }
//         }
//         return index;
//     }
// };