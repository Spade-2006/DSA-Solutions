class Solution {
public:
    int maxProduct(vector<int>& nums) {
        long long curr = 1;
        long long maxi = nums[0];

        for(int i = 0; i < nums.size(); i++) {
            curr *= nums[i];
            maxi = max(maxi, curr);
            if(curr == 0) curr = 1;
        }

        curr = 1;
        for(int i = nums.size() - 1; i >= 0; i--) {
            curr *= nums[i];
            maxi = max(maxi, curr);
            if(curr == 0) curr = 1;
        }

        return maxi;
    }
};