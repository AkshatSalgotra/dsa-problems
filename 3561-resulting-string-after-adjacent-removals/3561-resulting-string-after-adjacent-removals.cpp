class Solution {
public:
    string resultingString(string s) {
        int n = s.length();
        stack<char> st;

        st.push(s[0]);
        for(int i=1; i<n; i++){
            if(!st.empty() && (abs(s[i]-st.top()) == 1 || abs(s[i]-st.top()) == 25)){
                st.pop();
                continue;
            }
            st.push(s[i]);
        }

        string ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};