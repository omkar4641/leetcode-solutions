class Solution {
public:
    bool search(vector<int>& nums, int target) {
        vector<int> temp;
        sort(nums.begin(),nums.end());

        temp.push_back(nums[0]);
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]!=nums[i-1])
            {
                temp.push_back(nums[i]);
            }
        }

        int low=0;
        int high=temp.size()-1;

        while(low<=high)
        {
            int mid=(low+high)/2;

            if(temp[mid]==target)
            {
                return true;
            }
            else if(temp[mid]<target)
            {
                low=mid+1;
            }
            else
            {
                high=mid-1;
            }
        }

        return false;
    }
};