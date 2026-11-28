class Solution {
public:
    int minSwaps(string s) {
        stack<char> st;
        for(char c : s) {
            if(c == '[')
                st.push(c);
            else {
                if(!st.empty() && st.top() == '[')
                    st.pop();
                else
                    st.push(c);
            }
        }
        int close = 0;
        while(!st.empty()) {
            if(st.top() == ']')
                close++;
            st.pop();
        }
        return (close + 1) / 2;
    }
};