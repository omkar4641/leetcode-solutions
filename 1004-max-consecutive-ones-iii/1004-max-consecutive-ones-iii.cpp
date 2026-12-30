class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int i=0;
        int j=0;
        int length=0;

        while(j<nums.size())
        {
            if(nums[j]==0)
            {
                k--;
            }

            while(k<0 && nums[j]==0)
            {
                if(nums[i]==0)
                {
                    k++;
                }
                i++;
            }
    
            length=max(length,j-i+1);
            j++;
        }

        return length;

    }
};