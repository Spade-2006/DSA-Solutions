class Solution {
public:
    string resultingString(string s)
    {

        if(s.length() == 1)
            return s;
        string ans= "";
 


        stack<char> st;

        int i = 0;
        
        while(i<s.length())
        {
            if(st.empty())
            {
                st.push(s[i]);
                i++;
            }
            else
            {
                int prev = st.top() - 'a';
                st.pop();
                int curr = s[i] - 'a';

                if(((prev+ 1) % 26) == (curr))
                {
                    i++;
                    continue;
                }
                else if(((curr+1 + 26) % 26) == prev)
                {
                    i++;
                    continue;
                }
                else
                {
                    st.push(prev + 'a');
                    st.push(curr + 'a');
                    i++;
                }
                

            }
        }

        while(!st.empty())
        {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(),ans.end());

        return ans;
        
    }
};