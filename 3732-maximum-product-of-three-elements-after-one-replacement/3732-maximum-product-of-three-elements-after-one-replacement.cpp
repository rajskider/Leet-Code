class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxi = INT_MIN, smax = INT_MIN;
        for(int i : nums) {
            int x = abs(i);
            if(x > maxi) {
                smax = maxi;
                maxi = x;
            }
            else if(x > smax) 
                smax = x;
        }
        return 100000LL * maxi * smax;
    }
};