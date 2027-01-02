class Solution {
public:
    int secondHighest(string s) {
        int mx = -1, smax = -1;
        for(char c : s){
            if(isdigit(c)){
                int temp = c - '0';
                if(temp > mx){
                    smax = mx;
                    mx = temp;
                }
                else if(temp > smax && temp < mx)
                    smax = temp;
            }
        }
        return smax;
    }
};