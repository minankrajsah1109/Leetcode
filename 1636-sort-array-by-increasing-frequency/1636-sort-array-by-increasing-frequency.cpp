class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        unordered_map<int, int> count;
        for(int ele : nums){
            count[ele]++;
        }
        sort(nums.begin(), nums.end(), [&count](int a, int b){
            if(count[a] == count[b]){
                return a > b;
            }
            return count[a] < count[b];
        });
        return nums;
    }
};