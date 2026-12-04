using namespace std;

class Solution {
public:
    int smallestRangeII(vector<int>& nums, int k) 
    {
        int n = nums.size();
        sort(nums.begin(),nums.end());

        int smol = nums[0] +k , large = nums[n-1] -k;

        int diff = nums[n-1] - nums[0];

        for(int i = 0 ; i<n-1 ; i++)
        {
            int mini = min(smol , nums[i+1]-k);
            int maxi = max(large , nums[i] + k);

            diff = min(diff , maxi-mini);
        }

        return diff;
        
    }
};