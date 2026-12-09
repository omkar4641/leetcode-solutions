class Solution {
public:
    int rob1(vector<int>& nums1,map<pair<int,int>,int>& dp1,int i=0,int free=1)
    {
        if(i>=nums1.size())
        {
            return 0;
        }

        if(free==0)
        {
            return rob1(nums1,dp1,i+1,1);
        }

        if(dp1.find({i,free})!=dp1.end())
        {
            return dp1[{i,free}];
        }

        dp1[{i,free}]=max(nums1[i]+rob1(nums1,dp1,i+1,0),rob1(nums1,dp1,i+1,1));
        return dp1[{i,free}];
    }

    int rob2(vector<int>& nums2,map<pair<int,int>,int>& dp2,int i=0,int free=1)
    {
        if(i>=nums2.size())
        {
            return 0;
        }

        if(free==0)
        {
            return rob2(nums2,dp2,i+1,1);
        }

        if(dp2.find({i,free})!=dp2.end())
        {
            return dp2[{i,free}];
        }

        dp2[{i,free}]=max(nums2[i]+rob2(nums2,dp2,i+1,0),rob2(nums2,dp2,i+1,1));
        return dp2[{i,free}];
    }
    
    int rob(vector<int>& nums) {
        if(nums.size()==1)
        {
            return nums[0];
        }
       vector<int> nums1(nums.begin(),nums.end()-1);
       vector<int> nums2(nums.begin()+1,nums.end()); 

       map<pair<int,int>,int> dp1;
       map<pair<int,int>,int> dp2;

        return max(rob1(nums1,dp1),rob2(nums2,dp2));
    }
};