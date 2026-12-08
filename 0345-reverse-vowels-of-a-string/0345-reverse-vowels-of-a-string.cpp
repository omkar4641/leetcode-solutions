class Solution {
public:
    string reverseVowels(string& s,int i=0,int j=-1) {
        if(j==-1)
        {
            j=s.size()-1;
        }

        while(i<j && 
        s[i]!='I' && s[i]!='i' && s[i]!='E' && s[i]!='e' && s[i]!='A' && s[i]!='a' && 
        s[i]!='O' && s[i]!='o' && s[i]!='U' && s[i]!='u')
        {
            i++;
        }

        while(i<j && 
        s[j]!='I' && s[j]!='i' && s[j]!='E' && s[j]!='e' && s[j]!='A' && s[j]!='a' && 
        s[j]!='O' && s[j]!='o' && s[j]!='U' && s[j]!='u')
        {
            j--;
        }

        if(i>=j)
        {
            return s;
        }

        swap(s[i],s[j]);
        return reverseVowels(s,i+1,j-1);
    }
};