class Solution {
public:
    int leastInterval(vector<char>& tasks, int n)
    {
        unordered_map<char,int> mp;

        for(auto task : tasks)
        {
            mp[task]++;
        }

        priority_queue<int> pq;

        for(auto &i : mp)
        {
            pq.push(i.second);
        }
        int res = 0;

        while(!pq.empty())
        {
            vector<int> ls;

            for(int i = 0;i<=n and !pq.empty() ;i++)
            {
                ls.push_back(pq.top());
                pq.pop();
            }

            for(int i : ls)
            {
                if(i>1)
                    pq.push(i-1);
            }

            res +=  pq.empty() ? ls.size() : n+1;




        }

        return res;

        
    }
};