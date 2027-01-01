class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int count=0;
        unordered_map<int,int> mp;
        mp[0]=1;
        int sum=0;

        int j=0;
        while(j<nums.size())
        {
            if(nums[j]%2==1)
            {
                sum++;
            }

            if(mp.find(sum-k)!=mp.end())
            {
                count+=mp[sum-k];
            }

            mp[sum]++;
            j++;
        }

        return count;
    }
};