class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
        int ans = 0, n = prices.size(),minPrice = prices[0];

        for(int i = 0;i < n; ++i)
        {
            ans = max(ans,prices[i] - minPrice);
            minPrice = min(prices[i],minPrice);
        }
        return ans;
    }
};
