class Solution {
public:
    bool isArraySpecial(vector<int>& nums)
    {
        bool le = false;


        if(nums[0]%2 == 0)
        {
            le = true;
        }


        for(int i = 1 ; i<nums.size();i++)
        {
            if(nums[i] % 2 == 0)
            {
                if(le)
                    return false;
                le = true;
            }
            else
            {
                if(!le)
                    return false;

                le = false;
            }

        }

        return true;
        
    }
};