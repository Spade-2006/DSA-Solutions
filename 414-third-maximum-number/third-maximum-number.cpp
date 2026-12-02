class Solution {
public:
    int thirdMax(vector<int>& nums)
    {
        int n = nums.size();

        vector<int> ans;

        unordered_set<int> temp;

        for(auto i : nums)
            temp.insert(i);

        for(auto i : temp)
        {
            ans.push_back(i);
        }

        n = ans.size();

        nums = ans;

        sort(nums.begin(),nums.end());

        if(n<3)
            return nums[n-1];

        return nums[n-3];

        
    }
};