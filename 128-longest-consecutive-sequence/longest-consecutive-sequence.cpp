class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

     int ans = 0;
     unordered_map<int , bool> mp;

     for(int i : nums)
        mp[i] = true;

    for(int i=0; i<nums.size(); i++)
    {
        if(mp.count(nums[i]-1))
        {
            mp[nums[i]] = false;
        }
    }


    for(int i = 0 ;i<nums.size();i++)
    {
        if(mp[nums[i]] == true)
        {
            int j = 0; int c  = 0;

            while(mp.count(nums[i]+j))
            {
                mp[nums[i] + j] = false;
                j++;
                c ++;
            }

            if(c>ans)
                ans = c;


        }
    }

    return ans;

   

            
        
    }
};