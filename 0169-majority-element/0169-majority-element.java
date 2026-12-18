class Solution {
    public int majorityElement(int[] nums) {
        HashMap<Integer,Integer> mp=new HashMap<>();

        for(int n:nums)
        {
            mp.put(n,mp.getOrDefault(n,0)+1);
        }

        HashSet<Integer> st=new HashSet<>();
        for(int n:nums)
        {
            st.add(n);
        }

        for(int n:st)
        {
            if(mp.get(n)>nums.length/2)
            {
                return n;
            }
        }

        return 0;
    }
}