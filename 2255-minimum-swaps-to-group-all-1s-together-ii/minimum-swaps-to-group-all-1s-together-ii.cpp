class Solution {
public:
    int minSwaps(vector<int>& nums)
    {
        int count = 0;

        for(int i : nums)
        {
            if(i)
                count ++;

        }
        vector<int> temp = nums;

        for(int i : nums)
        {
            temp.push_back(i);
        }


        int i = 0 , j = count -1;
        int zs =0;
        for(int k = i ; k<=j ; k++)
        {
            if(temp[k] == 0)
                zs++;
        }

        int ans = zs;


        int n = temp.size();

        while(i < n and j <  n)
        {
            ans = min(zs , ans);

            if(temp[i] == 0)
                zs--;
            i++;

            j++;

            if(j < n and temp[j] == 0)
                zs++;
        }

        return ans;

        
    }
};