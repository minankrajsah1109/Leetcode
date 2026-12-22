class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> mp;

        for(auto ch : s){
            mp[ch]++;
        }

        vector<int> freq;

        for(auto it : mp){
            freq.push_back(it.second);
        }

        sort(freq.begin(), freq.end());
        
        int n = freq.size();
        int minDel = 0;

        for(int i = 0; i < n-k; i++){
            minDel += freq[i];
        }
        return minDel;
    }
};