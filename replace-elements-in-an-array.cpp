class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> val_ind;
        for (int i = 0; i < nums.size(); i++) {
            val_ind[nums[i]] = i;
        }

        for (auto& op : operations) {
            int oldVal = op[0], newVal = op[1];
            if (val_ind.find(oldVal) != val_ind.end()) {
                int idx = val_ind[oldVal];
                nums[idx] = newVal;
                val_ind[newVal] = idx;
                val_ind.erase(oldVal);  
            }
        }
        return nums;
    }
};
