class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int>mp;
        for(char ch:s){
            mp[ch]++;
        }
        vector<int> freq;
        for(auto it : mp) {
            freq.push_back(it.second);
        }   
        sort(freq.begin(),freq.end());
        int remove= mp.size()-k;
        int ans=0;
        for(int i = 0; i < remove; i++) {
            ans += freq[i];
        }
        return ans;
    }
};