class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;

        unordered_map<string, vector<string>> mp;
        for(auto arr : strs){
            string lexo = arr;
            sort(lexo.begin(), lexo.end());
            if(mp.find(lexo) == mp.end()){
                vector<string> v;
                v.push_back(arr);
                mp[lexo] = v; // mp of lexo me vector v daldo
            }
            else{
                mp[lexo].push_back(arr);
            }
        }

        for(auto x : mp){
            vector<string> v = x.second;
            ans.push_back(v);
        }
        return ans;
    }
};