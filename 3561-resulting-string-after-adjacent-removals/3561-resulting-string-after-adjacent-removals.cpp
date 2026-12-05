class Solution {
public:
    string resultingString(string s) {
        int n=s.length();
        stack<char> st;

        for(int i=0;i<n;i++){
            if(!st.empty()){
                if(abs(st.top()-s[i])==1) {st.pop();continue;}
                else if((st.top()=='a' && s[i]=='z') || (st.top()=='z' && s[i]=='a')) {st.pop();continue;}
            }
            st.push(s[i]);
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