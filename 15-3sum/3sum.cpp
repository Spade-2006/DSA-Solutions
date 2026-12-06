class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums)
    {

        vector<vector<int>> ans;

        sort(nums.begin(),nums.end());


        for(int k = 0; k< nums.size()-1; k++)
        {
            int n1 = nums[k];
            int sum = 0 - (n1);

            int i = k +1;

            int j = nums.size() -1;

            while(i < j)
            {
                int currSum = nums[i] + nums[j];

                if(currSum == sum)
                {
                    ans.push_back({nums[i],nums[j],nums[k]});
                    do
                    {
                        i++;
                    }while(i < j and nums[i] == nums[i-1]);

                    do
                    {
                        j--;
                    }while(j>i and nums[j] == nums[j+1]);
                    
                }

                else if(currSum < sum)
                {
                    i++;
                }

                else
                {
                    j--;
                }
            }

            while(k<nums.size()-1 and nums[k] == nums[k+1])
                k++;


        }

        return ans;

        
    }
};