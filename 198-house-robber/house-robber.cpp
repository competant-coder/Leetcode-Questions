class Solution {
public:
    int rob(vector<int>& nums) {
        // Dyanmic programming approach: T[i] = T[i - 2] + nums[i] V T[i - 3] + nums[i]; 
        std::vector<int>T = nums; 
        for (int i = 0; i < T.size(); i++) {
            if (i - 2 < 0) {
                continue; 
            } else if (i - 2 == 0) {
                T[i] = T[i - 2] + nums[i];
            } else {
                // both i - 2 and i - 3 >= index 0; 
                T[i] = T[i - 2] + nums[i] > T[i - 3] + nums[i] ? T[i - 2] + nums[i] : T[i - 3] + nums[i]; 
            }
        }

        int largest = T[0]; 
        for (int i : T) {
            if (i > largest) {
                largest = i; 
            }
        }

        return largest; 
    }
};