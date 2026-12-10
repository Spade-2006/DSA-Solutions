class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums)
    {
        sort(nums.begin() ,  nums.end());
        

        vector<vector<int>> ans;


        for(int i = 0 ; i<nums.size() ; i++)
        {
            int sum = 0 - (nums[i]);

            int j = i+1;

            int k = nums.size() - 1;

            while(j<k)
            {
                int currSum = nums[j] + nums[k];

                if(currSum == sum)
                {
                    ans.push_back({nums[i] , nums[j] , nums[k]});

                    do
                    {
                        j++;
                    }while(j<k and nums[j] == nums[j-1]);
                    do
                    {
                        k--;
                    }while(j<k and nums[k] == nums[k+1]);
                    
                }

                else if(currSum > sum)
                {
                    k--;

                }
                else
                {
                    j++;
                }
            }

            while(i<nums.size()-1 and nums[i] == nums[i+1])
                i++;



        }


        return ans;
        
    }
};