class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n = word.size();
        int m = chars.size();
        unordered_map<char,int> mp;

        for(int i=0; i<m; i++){
            mp[chars[i]] = limits[i];
        }
        int count = 0;
        int ans = 0;

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(word[j] == chars[i]){
                    count++;
                }
            }
            if(count > mp[chars[i]]){
                ans += mp[chars[i]];
            }
            if(count <= mp[chars[i]]){
                ans += count;
            }
            count=0;
        }
        return ans;
    }
};