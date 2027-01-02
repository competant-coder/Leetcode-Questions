class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int subarrayCount = 0; 
        for (int i = 0; i < nums.size(); i++) {
            if ((subarrayCount <= nums[i] && subarrayCount < 0) || subarrayCount < 0 && nums[i] < 0) {
                subarrayCount = nums[i]; 
            } else {
                nums[i] = subarrayCount + nums[i]; 
                subarrayCount = nums[i]; 
            } 
        }

        int largestVal = nums[0]; 
        for (int i : nums) {
            if (i > largestVal) {
                largestVal = i; 
            }
        }
        return largestVal; 
    }
};