class Solution {
public:
    int climbStairs(int n) {
        
        int dp2 = 1;
        int dp1 = 1;

        int dp = 1;

        for(int i = 2; i <= n;++i)
        {
            dp = dp1+dp2;
            dp2 = dp1;
            dp1 = dp;
        }

        return dp;
    }
};
