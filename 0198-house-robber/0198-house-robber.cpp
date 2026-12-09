class Solution {
public:
    int rob(vector<int>& nums,map<pair<int,int>,int>& dp,int i=0,int free=1) {

        if(i==nums.size())
        {
            return 0;
        }

        if(free==0)
        {
            return rob(nums,dp,i+1,1);
        }

        if(dp.find({i,free})!=dp.end())
        {
            return dp[{i,free}];
        }

        dp[{i,free}]=max(nums[i]+rob(nums,dp,i+1,0),rob(nums,dp,i+1,1));
        return dp[{i,free}];
    }

    int rob(vector<int>& nums)
    {
        map<pair<int,int>,int> dp;
        return rob(nums,dp);
    }
};