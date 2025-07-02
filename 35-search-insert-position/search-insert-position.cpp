class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int leftboundary= 0;
        int rightboundary= nums.size();

        while(leftboundary < rightboundary){
            const int midpoint= (leftboundary + rightboundary)/2;
            if(nums[midpoint] == target){
                return midpoint;
            }
            if(nums[midpoint]<target){
                leftboundary = midpoint +1;

            }else{
                rightboundary = midpoint;
            }
        }
        return leftboundary;
    }
};

// class Solution {
// public:
//     int searchInsert(vector<int>& nums, int target) {
//         int left = 0;
//         int right = nums.size() - 1;

//         while (left <= right) {
//             int mid = left + (right - left) / 2;

//             if (nums[mid] == target) {
//                 return mid;
//             } else if (nums[mid] > target) {
//                 right = mid - 1;
//             } else {
//                 left = mid + 1;
//             }
//         }

//         return left;        
//     }
// };