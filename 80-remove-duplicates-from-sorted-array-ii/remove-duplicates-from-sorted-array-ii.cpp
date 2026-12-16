class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if (nums.size()<=2) return nums.size();

        int idx = 2;
        int i = 2;

        while (i<nums.size() && idx<nums.size()) {
            if (nums[i]!=nums[idx-2]) {
                swap(nums[idx],nums[i]);
                idx++;
            }
            i++;
        }
        return idx;
    }
};