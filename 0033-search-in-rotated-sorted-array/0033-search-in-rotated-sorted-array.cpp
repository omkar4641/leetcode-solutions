class Solution {
public:
    int search(vector<int>& nums, int target) {
        
        int low=0;
        int high=nums.size()-1;

        while(low<high)
        {
            int mid=(low+high)/2;
            if(nums[mid]>nums[high] && nums[low]>nums[high])
            {
                low=mid+1;
            }
            else
            {
                high=mid;
            }
        }

        int pivotIdx=low;

        low=0;

        if(pivotIdx>0 && nums[low]<=target && target<=nums[pivotIdx-1])
        {
            high=pivotIdx-1;
        }
        else
        {
            low=pivotIdx;
            high=nums.size()-1;
        }

        while(low<=high)
        {
            int mid=(low+high)/2;
            if(nums[mid]==target)
            {
                return mid;
            }
            else if(nums[mid]<target)
            {
                low=mid+1;
            }
            else
            {
                high=mid-1;
            }
        }

        return -1;
    }
};