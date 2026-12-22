class Solution {
public:

    int minDeletion(string s, int k)
    {
        map<char, int,greater<int>> mp;
        for (auto x : s)
        {
            mp[x]++;
        }

        vector<int> v;
        for (auto [x, cnt] : mp)
        {
            v.push_back(cnt);
        }

        sort(v.rbegin(), v.rend());

        if (v.size() <= k)
        {
            return 0;
        }
        
        int ans = 0;
        for (int i = k; i < v.size(); i++)
        {
            ans += v[i];
        }

        return ans;
    }
};