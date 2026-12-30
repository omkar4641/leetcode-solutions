class Solution {
public:
    int characterReplacement(string s, int k) {
        int i=0;
        int j=0;
        int length=0;
        int maxFreq=0;

        unordered_map<char,int> mp;

        while(j<s.size())
        {
            mp[s[j]]++;
            maxFreq=max(maxFreq,mp[s[j]]);

            int changes=j-i+1-maxFreq;

            while(changes>k)
            {
                mp[s[i]]--;
                i++;

                changes=j-i+1-maxFreq;
            }

            length=max(length,j-i+1);
            j++;
        }

        return length;
    }
};