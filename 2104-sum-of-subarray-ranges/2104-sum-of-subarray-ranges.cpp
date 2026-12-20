class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        long long result = 0;

        for(int i = 0; i < n; i++){
            long long mx = LLONG_MIN;
            long long mn = LLONG_MAX;
            for(int j = i; j < n; j++){
                mx = max(mx, (long long)nums[j]);
                mn = min(mn, (long long)nums[j]);
                long long diff = mx - mn;
                result += diff;
            }
        }
        return result;
    }
};