class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        if(s.length()==0)
            return 0;
        if(s.length()==1)
            return 1;
        

         int i = 0 , j = 0 ,ml = 0;

        unordered_map<char,int> mp;

        while(i<s.length() && j < s.length())
        {
            if(mp[s[i]]>0)
            {
                mp[s[j]]--;
                j++;
                
            }
            else
            {
                mp[s[i]]++;
                i++;
                ml = max(ml,i-j);
            }
        }

        return ml;
        
    }
};