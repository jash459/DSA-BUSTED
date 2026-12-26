class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bitset<101> mask;
        for (int x : bulbs)
            mask.flip(x);

        vector<int> ans;
        for (int x = 1; x <= 100; ++x)
            if (mask[x])
                ans.push_back(x);

        return ans;
    }
};
