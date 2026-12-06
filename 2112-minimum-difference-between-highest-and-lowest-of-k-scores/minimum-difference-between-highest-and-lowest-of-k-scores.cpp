class Solution {
public:
    int minimumDifference(vector<int>& nums, int k)
    {
        sort(nums.begin() , nums.end());


        int i = 0; 
        
        int j = k-1;

        int mini = INT_MAX;
        int n = nums.size();


        while(j<n)
        {
            int diff = nums[j++]  - nums[i++];

            mini=min(diff,mini);
        }

        return mini;




    }
};