class Solution {
public:

    bool isPossible(vector<int>&nums , int k , int mid)
    {
        int c = 1;
        int curr = 0;

        for(auto i : nums)
        {
            if(curr+i <= mid)
                curr+=i;
            else
            {
                c++;
                curr = i;
            }

            if(c>k or i>mid)
                return false;
        }
        return true;
    }
    int splitArray(vector<int>& nums, int k) {

        int l = 0;
        int r = 0;

        int ans = -1;

        for(auto i : nums)
        {
            r+=i;
        }


        while(l<=r)
        {
            int mid = l + (r-l)/2;

            if(isPossible(nums,k,mid))
            {
                ans = mid;
                r = mid-1;
            }
            else
                l = mid+1;
        }
        return ans;
        
    }
};