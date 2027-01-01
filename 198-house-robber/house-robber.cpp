class Solution {
public:
    int rob(vector<int>& nums) {
        // Dyanmic programming approach: T[i] = T[i - 2] + nums[i] V T[i - 3] + nums[i]; 
        for (int i = 0; i < nums.size(); i++) {
            if (i - 2 < 0) {
                continue; 
            } else if (i - 2 == 0) {
                nums[i] = nums[i - 2] + nums[i];
            } else {
                // both i - 2 and i - 3 >= index 0; 
                nums[i] = nums[i - 2] + nums[i] > nums[i - 3] + nums[i] ? nums[i - 2] + nums[i] : nums[i - 3] + nums[i]; 
            }
        }

        int largest = nums[0]; 
        for (int i : nums) {
            if (i > largest) {
                largest = i; 
            }
        }

        return largest; 
    }
};