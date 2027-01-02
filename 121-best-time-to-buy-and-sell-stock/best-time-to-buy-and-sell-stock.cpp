class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.size() == 1) return 0; 
        vector<int>smallest(prices.size());
        smallest[0] = prices[0]; 

        for (int i = 1; i < prices.size(); i++) {
            smallest[i] = prices[i] < smallest[i - 1] ? prices[i] : smallest[i - 1]; 
            std::cout << smallest[i] << std::endl;  
        }
        int profit = prices[1] - smallest[0]; 
        for (int i = 1; i < prices.size(); i++) {
            if (prices[i] - smallest[i - 1] > profit) {
                profit = prices[i] - smallest[i - 1]; 
            }
        }
        if (profit <= 0) return 0; 
        return profit; 
    }
};
