class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long sum = 0;
        for(int i = 0; i < n; i++){
            sum += nums[i];
        }

        long long LS = 0;  // left side
        long long RS = 0;  // right side

        int result = INT_MAX;
        int idx = -1;

        for(int i = 0; i < n; i++){
            LS += nums[i];
            RS = sum - LS;

            int n1 = i + 1;  // no of elements in left side
            int n2 = n - n1; // no of elements in right side

            long long LS_avg = LS / n1;
            
            long long RS_avg = (i == n-1)? 0 : RS / n2;

            int diff = abs(LS_avg - RS_avg);

            if(diff < result){
                result = diff;
                idx = i;
            }
        }
        return idx;
    }
};