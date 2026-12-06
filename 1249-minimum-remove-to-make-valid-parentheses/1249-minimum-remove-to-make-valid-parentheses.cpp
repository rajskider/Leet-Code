class Solution {
public:
    string minRemoveToMakeValid(string s) {
        stack<int> st;
        vector<bool> temp(s.length(), false);
        for(int i = 0; i < s.length(); i++){
            if(s[i] == '(')
                st.push(i);
            else if(s[i] == ')'){
                if(!st.empty()) st.pop();
                else temp[i] = true;
            }
        }
        while(!st.empty()){
            temp[st.top()] = true;
            st.pop();
        }
        string ans = "";
        for(int i = 0; i < s.length(); i++){
            if(!temp[i])
                ans += s[i];
        }
        return ans;
    }
};