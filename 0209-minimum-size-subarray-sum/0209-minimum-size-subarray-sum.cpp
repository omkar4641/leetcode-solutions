class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int i=0;
        int j=0;
        int length=INT_MAX;
        int sum=0;

        while(j<nums.size())
        {
            sum+=nums[j];

            while(sum>=target)
            {
                length=min(length,j-i+1);
                sum-=nums[i];
                i++;
            }

            j++;
        }
        if(length==INT_MAX)
        {
            return 0;
        }

        return length;
    }
};