class Solution {
public:
    int findpivot(vector<int>& nums) {
      
        for(int i = nums.size() - 2; i >= 0; i--) {
            if(nums[i] < nums[i+1]) 
                return i;
        }
        return -1;
    }

    void rev(vector<int>& nums, int start, int end) {
        while(start < end) {
            swap(nums[start++], nums[end--]);
        }
    }

    void nextPermutation(vector<int>& nums) {
        int n = nums.size() - 1;
        int pivot = findpivot(nums);

        if(pivot == -1) {
            rev(nums, 0, n);
            return;
        }

        
        int nextGreater = -1;
        for (int i = n; i > pivot; i--) {
            if (nums[i] > nums[pivot]) {
                nextGreater = i;
                    break;
            }
        }

        swap(nums[pivot], nums[nextGreater]);
        rev(nums, pivot + 1, n);
    }
};