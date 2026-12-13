class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        int n = nums.size();


        vector<int> ans(nums.size(),1);

        for(int i = 0 , suff = 1 , pre = 1 ;i<nums.size();i++)
        {
            ans[i]*=pre;
            pre*=nums[i];

            ans[n-i-1]*=suff;
            suff*=nums[n-i-1];
        }

        return ans;
        
    }
};