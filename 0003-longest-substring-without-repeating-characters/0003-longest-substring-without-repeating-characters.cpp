class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i=0;
        int j=0;
        int length=0;
        string temp="";

        while(j<s.size())
        {
            if(temp.find(s[j])!=string::npos)
            {
                temp.erase(0,1);
                i++;
            }
            else
            {
                temp+=s[j];
                length=max(length,(int)temp.size());
                j++;
            }
        }

        return length;
    }
};