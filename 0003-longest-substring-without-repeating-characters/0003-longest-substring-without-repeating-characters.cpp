class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        set<char> st;

        int i=0;
        int j=0;
        int length=0;

        while(j<s.size())
        {
            while(st.count(s[j]))
            {
                st.erase(s[i]);
                i++;
            }

            st.insert(s[j]);

            length=max(length,j-i+1);
            j++;
        }

        return length;
    }
};