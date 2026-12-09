class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost,unordered_map<int,int>& dp,int i=-1) {
        if(i==-1)
        {
            i=cost.size();
        }

        if(i==0 || i==1)
        {
            return 0;
        }

        if(dp.find(i)!=dp.end())
        {
            return dp[i];
        }

        dp[i]=min(cost[i-1]+minCostClimbingStairs(cost,dp,i-1),cost[i-2]+minCostClimbingStairs(cost,dp,i-2));
        return dp[i];
    }

    int minCostClimbingStairs(vector<int>& cost) {
        unordered_map<int,int> dp;
        return minCostClimbingStairs(cost,dp);
    }
};