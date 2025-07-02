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