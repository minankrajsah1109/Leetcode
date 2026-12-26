class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> pre(n, 0);  // prefix
        pre[0] = nums[0];
        for(int i = 1; i < n; i++){
            pre[i] = nums[i] + pre[i-1];
        }

        unordered_map<int, int> mp;
        int count = 0;
        for(int i = 0; i < n; i++){
            if(pre[i] == k){
                count++;
            }
            // nicche ka step haar bar karna hai
            int rem = pre[i] - k; // remaining
            if(mp.find(rem) != mp.end()){  // agar rem jo hamne nikala hai woh mil gaya map me toh uska frequency add karenge count me 
                count += mp[rem]; // adding remaining ka frequency in count
            }
            mp[pre[i]]++;
        }
        return count;
    }
};