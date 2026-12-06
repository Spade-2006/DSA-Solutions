class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int m = pairs.size();
        
       unordered_map<int, int> id;
        id.reserve(m * 2);
        vector<int> val;
        val.reserve(m * 2);
        
        auto get_id = [&](int x) {
            auto [it, inserted] = id.try_emplace(x, val.size());
            if (inserted) val.push_back(x);
            return it->second;
        };

        vector<int> head(m * 2, -1);
        vector<int> to(m);
        vector<int> nxt(m);
        vector<int> deg(m * 2, 0);

        for (int i = 0; i < m; ++i) {
            int u = get_id(pairs[i][0]);
            int v = get_id(pairs[i][1]);
            
            to[i] = v;
            nxt[i] = head[u];
            head[u] = i;
            
            deg[u]++;
            deg[v]--;
        }

        int start = 0;
        for (int i = 0; i < val.size(); ++i) {
            if (deg[i] == 1) {
                start = i;
                break;
            }
        }

        vector<int> st;
        st.reserve(m + 1);
        st.push_back(start);

        vector<int> path;
        path.reserve(m + 1);

        while (!st.empty()) {
            int u = st.back();
            int e = head[u];
            if (e != -1) {
                head[u] = nxt[e];
                st.push_back(to[e]);
            } else {
                path.push_back(u);
                st.pop_back();
            }
        }

        vector<vector<int>> ans;
        ans.reserve(m);
        for (int i = m; i > 0; --i) {
            ans.push_back({val[path[i]], val[path[i - 1]]});
        }

        return ans;
    }
};