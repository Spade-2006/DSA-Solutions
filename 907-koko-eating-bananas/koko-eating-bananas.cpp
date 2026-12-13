class Solution {
public:

    bool isPossible(vector<int> &arr , int &h , int &mid)
    {
        int hrs = 0;
        for(int i : arr)
        {
            hrs += (i+mid-1)/mid;

            if(hrs>h)
                return false;
        }
        return true;
    }
    int minEatingSpeed(vector<int> &piles, int h) {

        int s = 1 ; 
        int e = 0;
        int ans = -1;

        for(int i : piles)
        {
            e = max(e,i);    
        }

        while(s<=e)
        {
            int mid = s + (e-s)/2;
            if(isPossible(piles,h,mid))
            {
                ans = mid;
                e = mid-1;
            }
            else
            {
                s = mid+1;
            }
        }
        return ans;
        
    }
};