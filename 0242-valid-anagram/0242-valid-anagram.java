class Solution {
    public boolean isAnagram(String s, String t) {

        if(s.length() != t.length()) return false;
        HashMap<Character,Integer> mp1=new HashMap<>();
        HashMap<Character,Integer> mp2=new HashMap<>();

        HashSet<Character> st=new HashSet<>();

        for(char i:s.toCharArray())
        {
           mp1.put(i, mp1.getOrDefault(i, 0) + 1);
           st.add(i);
        }

        for(char j:t.toCharArray())
        {
            mp2.put(j, mp2.getOrDefault(j, 0) + 1);
            st.add(j);
        }

     try{
        for(char k:st)
        {
            if(!mp1.get(k).equals(mp2.get(k)))
            {
                return false;
            }    
        }
     }catch(NullPointerException e)
     {
        return false;
     }

        return true;
    }
}