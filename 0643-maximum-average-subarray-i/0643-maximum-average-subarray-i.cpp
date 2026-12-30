class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int i=0;
        int j=k;
        int sum=0;

        for(int a=i;a<j;a++)
        {
            sum+=nums[a];
        }

        double avg=(double)sum/k;

        while(j<nums.size())
        {
            sum+=nums[j];

            if(j-i+1>k)
            {
                sum-=nums[i];
                i++;
            }

            avg=max(avg,(double)sum/k);
            j++;
        }

        return avg;
    }
};