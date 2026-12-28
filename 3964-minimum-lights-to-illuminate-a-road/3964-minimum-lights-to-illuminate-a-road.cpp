class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                diff[left]++;
                diff[right + 1]--;
            }
        }
        vector<bool> temp(n, false);
        int active = 0;
        for(int i = 0; i < n; i++) {
            active += diff[i];
            temp[i] = (active > 0);
        }
        int count = 0, i = 0;
        while(i < n) {
            if(temp[i]) i++;
            else {
                count++;
                i += 3;
            }
        }
        return count;
    }
};