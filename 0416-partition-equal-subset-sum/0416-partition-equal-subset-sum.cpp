class Solution {
public:
    bool canPartition(vector<int>& nums,map<pair<int,int>,int>& dp,int sum,int i=0) {
        if(i==nums.size() && sum==0)
        {
            return true;
        } 

        if(i==nums.size())
        {
            return false;
        }

        if(dp.find({i,sum})!=dp.end())
        {
            return dp[{i,sum}];
        }

        if(nums[i]>sum)
        {
            return canPartition(nums,dp,sum,i+1);
        }

        dp[{i,sum}]=canPartition(nums,dp,sum-nums[i],i+1) || canPartition(nums,dp,sum,i+1);
        return dp[{i,sum}];
        
    }

    bool canPartition(vector<int>& nums)
    {
        int sum=0;
        for(int i=0;i<nums.size();i++)
        {
            sum+=nums[i];
        }
        if(sum%2!=0)
        {
            return false;
        }
        map<pair<int,int>,int> dp;
        sum=sum/2;

        return canPartition(nums,dp,sum);
    }
};