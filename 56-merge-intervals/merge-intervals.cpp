class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& arr) 
    {
        sort(arr.begin(), arr.end());
        vector<vector<int>> ans;
        
        for (int i = 1; i < arr.size(); i++)
        {
            vector<int> prev = arr[i-1];
            vector<int> curr = arr[i];
            while (i < arr.size() and prev[1] >= curr[0])
            {
                prev[1] = max(prev[1], curr[1]);
                i++;
                if (i < arr.size()) curr = arr[i];
            }
            ans.push_back(prev);

            if (i == arr.size())
                return ans;
        }
        ans.push_back(arr[arr.size() - 1]);
        return ans;
    }
};