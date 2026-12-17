class Solution {
    public int subarraySum(int[] nums, int k) 
    {
        HashMap<Integer,Integer> mp=new HashMap<>();
        int sum=0;
        int i=0;
        int count=0;

        while(i<nums.length)
        {
            sum+=nums[i];
            int rem=sum-k;
            if(rem==0)
            {
                count++;
            }
            if(mp.containsKey(rem))
            {
                count+=mp.get(rem);
            }
            mp.put(sum,mp.getOrDefault(sum,0)+1);
            i++;
        }
        return count;
    }
}