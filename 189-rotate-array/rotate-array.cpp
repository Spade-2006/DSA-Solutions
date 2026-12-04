class Solution {
public:


    void rotatee(int i ,int j , vector<int> &arr)
    {
        while(i<=j)
        {
            swap(arr[i++] , arr[j--]);
        }
    }
    void rotate(vector<int>& nums, int k)
    {
        k = k % nums.size();
        rotatee(0,nums.size()-1 , nums);

        rotatee(0,k-1 , nums);

        rotatee(k,nums.size()-1 , nums);

        
    }
};