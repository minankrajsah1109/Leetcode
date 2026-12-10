class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> indexMap;

        // Store the current index of every number
        for (int i = 0; i < nums.size(); i++) {
            indexMap[nums[i]] = i;
        }

        // Perform each replacement in order
        for (auto& operation : operations) {
            int oldValue = operation[0];
            int newValue = operation[1];

            // Find the current index of oldValue
            int index = indexMap[oldValue];

            // Update the array and map
            nums[index] = newValue;

            indexMap.erase(oldValue);
            indexMap[newValue] = index;
        }

        return nums;
    }
};