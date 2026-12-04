class Solution {
public:
    int minimumDeletions(vector<int>& nums) 
    {
        int maxi = -1e7, mini = 1e8;
        int mi = 0, mmi = 0;
        int n = nums.size();

        for(int i = 0; i < n; i++)
        {
            if(maxi < nums[i])
            {
                maxi = nums[i];
                mi = i;
            }
            if(mini > nums[i])
            {
                mini = nums[i];
                mmi = i;
            }
        }

        int bothFront = max(mi, mmi) + 1;
        int bothBack = n - min(mi, mmi);
        int oneEach = (min(mi, mmi) + 1) + (n - max(mi, mmi));

        return min({bothFront, bothBack, oneEach});
    }
};