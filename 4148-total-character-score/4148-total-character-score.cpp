class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n = word.size();
        int m = chars.size();
        int ans = 0;

        unordered_map<char, int> freq;
        for(int i=0; i<n; i++){
            freq[word[i]]++;
        }

        for(int i=0; i<m;   i++){
            ans += min(freq[chars[i]], limits[i]);
        }
        return ans;
    }
};