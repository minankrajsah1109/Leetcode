class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        // map pair is <ele, freq>
        for(int ele : nums){
            mp[ele]++;
        }

        // we will make heap pair as <freq, ele>
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>> > pq;
        for(auto x : mp){
            int ele = x.first, freq = x.second;
            pair<int, int> p = {freq, ele};
            pq.push(p);
            if(pq.size() > k) pq.pop();
        }
        vector<int> ans;
        while(pq.size() > 0){
            int ele = pq.top().second;
            ans.push_back(ele);
            pq.pop();
        }
        return ans;
    }
};