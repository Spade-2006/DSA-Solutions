class Solution {
public:
    int trap(vector<int>& height)
    {
        int i = 0;
        int j = height.size() -1;

        int leftMax = 0;
        int rightMax = 0;

        int ans = 0;


        while(i<j)
        {
            if(height[i] <= height[j])
            {
                if(height[i] < leftMax)
                {
                    ans += leftMax - height[i];
                }
                else
                {
                    leftMax = height[i]; 
                }
                i++;
            }
            else
            {
                if(height[j] < rightMax)
                {
                    ans += rightMax - height[j];
                }
                else
                {
                    rightMax = height[j]; 
                }

                j--;


            }
        }

        return ans;
        
    }
};