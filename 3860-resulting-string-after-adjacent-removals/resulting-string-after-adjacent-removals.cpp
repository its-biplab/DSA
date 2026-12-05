class Solution {
public:
    string resultingString(string s) {
        int n = s.length();
        stack<char>st;
        for(int i = 0; i < n; i++){
            if(!st.empty() && (abs(s[i] - st.top()) == 1 || abs(s[i] - st.top()) == 25)){
                st.pop();
                
            }else{
                st.push(s[i]);
            }
        }
        if(st.empty()) return "";
        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};