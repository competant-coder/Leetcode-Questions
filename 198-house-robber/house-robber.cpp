class Solution {
public:
    int rob(vector<int>& nums) {
        /* 
            Recurrence relation: nums[i] = max(nums[i - 2] + nums[i], nums[i - 3] + nums[i]); 
        */
        for (int i = 0; i < nums.size(); i++) {
            if (i - 2 < 0) {
                // both `nums[i - 2]` and `nums[i - 3]` are undefined
                continue; 
            } else if (i - 2 == 0) {
                // only `nums[i - 3]` is undefined, thus forcing the below from the recurrence relation 
                nums[i] = nums[i - 2] + nums[i];
            } else {
                // both `nums[i - 2]` and `nums[i - 3]` are valid options now
                nums[i] = max(nums[i - 2] + nums[i], nums[i - 3] + nums[i]);  
            }
        }

        // find the largest value within the array 
        int largest = nums[0]; 
        for (int i : nums) {
            if (i > largest) {
                largest = i; 
            }
        }

        return largest; 
    }
};