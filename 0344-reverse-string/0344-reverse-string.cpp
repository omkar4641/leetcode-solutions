class Solution {
public:
    void reverseString(vector<char>& s,int i=0,int j=-1) 
    {
      if(j==-1)
      {
        j=s.size()-1;
      }
      if(i>=j)
      {
        return;
      }

      reverseString(s,i+1,j-1);
      return swap(s[i],s[j]);
    }
};