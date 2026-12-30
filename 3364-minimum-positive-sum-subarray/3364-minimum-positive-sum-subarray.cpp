class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        
        int minSum=INT_MAX;

    for(int k=l;k<=r;k++)
    {
        int i=0;
        int j=0;
        int sum=0;

        while(j<nums.size())
        {
            sum+=nums[j];

            while(j-i+1>k)
            {
                sum-=nums[i];
                i++;
            }

            if(sum>0 && j-i+1==k)
            {
                minSum=min(minSum,sum);
            }

            j++;

        }
    }

        if(minSum==INT_MAX)
        {
            return -1;
        }

        return minSum;
    }
};