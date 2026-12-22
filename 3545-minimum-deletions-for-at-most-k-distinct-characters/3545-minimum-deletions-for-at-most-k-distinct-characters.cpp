class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> temp(26, 0);
        for(char c : s)
            temp[c - 'a']++;
        int count = 0;
        for(int i : temp){
            if(i > 0)
                count++;
        }
        if(count <= k)
            return 0;
        sort(temp.begin(), temp.end());
        int deletions = 0;
        for(int i = 0; i < 26 && count > k; i++){
            if(temp[i] > 0){
                count--;
                deletions += temp[i];
            }
        }
        return deletions;
    }
};