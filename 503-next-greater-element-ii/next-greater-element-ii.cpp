class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& a) {
        int n = a.size();
        vector<int> v(n, -1);

        for (int i = 0; i < n; i++) {
            bool found = false;

            for (int j = i + 1; j < n; j++) {
                if (a[j] > a[i]) {
                    v[i] = a[j];
                    found = true;
                    break;
                }
            }

            if (!found) {
                for (int j = 0; j < i; j++) {
                    if (a[j] > a[i]) {
                        v[i] = a[j];
                        break;
                    }
                }
            }
        }

        return v;
    }
};