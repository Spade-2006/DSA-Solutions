class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // Store the last seen index of each ASCII character, initialized to -1
        int lastSeen[128];
        fill(begin(lastSeen), end(lastSeen), -1);
        
        int maxLen = 0;
        int left = 0;
        
        for (int right = 0; right < s.size(); ++right) {
            char current = s[right];
            
            // If current char was seen inside the current window, jump 'left' past it
            if (lastSeen[current] >= left) {
                left = lastSeen[current] + 1;
            }
            
            lastSeen[current] = right;
            maxLen = max(maxLen, right - left + 1);
        }
        
        return maxLen;
    }
};