class Solution {
public:
    string minWindow(string s, string t) {
        if (s.empty() || t.empty() || s.length() < t.length()) return "";

        
        vector<int> target_map(128, 0);
        for (char ch : t) {
            target_map[ch]++;
        }

        int left = 0, right = 0;
        int min_len = INT_MAX;
        int start_idx = 0;
        int required_count = t.length(); 

        while (right < s.length()) {
           
            if (target_map[s[right]] > 0)
            {
                required_count--;
            }
            target_map[s[right]]--;
            right++;

            while (required_count == 0) {
               if (right - left < min_len)
               {
                    min_len = right - left;
                    start_idx = left;
                }

                
                target_map[s[left]]++;
                if (target_map[s[left]] > 0) {
                    required_count++;
                }
                left++;
            }
        }

        return min_len == INT_MAX ? "" : s.substr(start_idx, min_len);
    }
};