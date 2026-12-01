using ll = long long;
class Solution {
public:
    ll lcm(ll a, ll b) {
        return (a / gcd(a, b)) * b;
    }
    ll count(ll x, ll a, ll b, ll c) {
        ll ab = lcm(a, b);
        ll ac = lcm(a, c);
        ll bc = lcm(b, c);
        ll abc = lcm(ab, c);
        return x/a + x/b + x/c - x/ab - x/bc - x/ac + x/abc;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ll low = 1;
        ll high = 2e9;
        while(low <= high) {
            ll mid = low + (high - low) / 2;
            if(count(mid, a, b, c) >= n)
                high = mid - 1;
            else
                low = mid + 1;
        }
        return (int)low;
    }
};