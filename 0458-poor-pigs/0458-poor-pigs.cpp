class Solution {
public:
    int poorPigs(int buckets, int minutesToDie, int minutesToTest) {
        int outcome = minutesToTest / minutesToDie + 1;
        int pigs = 0;
        long long total = 1;
        while(total < buckets) {
            total *= outcome;
            pigs++;
        }
        return pigs;
    }
};