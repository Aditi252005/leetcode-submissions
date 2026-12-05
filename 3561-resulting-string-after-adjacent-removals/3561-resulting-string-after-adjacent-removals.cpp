class Solution {
public:
    string resultingString(string s) {
        int n=s.length();
        stack<char> st;

        for(int i=0;i<n;i++){
            if(!st.empty() && (abs(st.top()-s[i])==1 || abs(st.top()-s[i])==25)) {
                st.pop();
                continue;
            }
            else st.push(s[i]);
        }

        string ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};