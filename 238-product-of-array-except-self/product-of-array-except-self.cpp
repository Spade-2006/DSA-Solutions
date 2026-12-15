class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums)
    {
        int prefix = 1;
        int suffix = 1;

        int i = 0 , j = nums.size()-1;

        int n = nums.size();

        vector<int> ans(n , 1);


        for(int i = 0 ;i<n ; i++)
        {

            ans[i] *= prefix;
            prefix *= nums[i];

        }


        for(int i = n-1 ;i>=0 ; i--)
        {

            ans[i] *= suffix;
            suffix *= nums[i];

        }

        return ans;
        
    }
};