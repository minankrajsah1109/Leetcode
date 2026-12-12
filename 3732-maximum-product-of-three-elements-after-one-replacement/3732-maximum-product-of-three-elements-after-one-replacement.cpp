class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxEL = INT_MIN;
        int secondMaxEL = INT_MIN;

        for(int i = 0; i < nums.size(); i++){
            if(abs(nums[i]) > maxEL){
                secondMaxEL = maxEL;
                maxEL = abs(nums[i]);
            }
            else if(abs(nums[i]) > secondMaxEL){
                secondMaxEL = abs(nums[i]);
            }
        }
        return 1LL * maxEL * secondMaxEL * 1e5;
    }
};