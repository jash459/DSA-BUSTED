class Solution {
public:
    long long appealSum(string s) {
        long long n = s.size();
        long long total = n * (n + 1) / 2;
        long long last[26], bad[26] = {};
        fill(last, last + 26, -1);

        for (long long i = 0; i < n; i++) {
            int c = s[i] - 'a';
            long long gap = i - last[c] - 1;
            bad[c] += gap * (gap + 1) / 2;
            last[c] = i;
        }

        long long ans = 0;
        for (int c = 0; c < 26; c++) {
            long long gap = n - last[c] - 1;
            bad[c] += gap * (gap + 1) / 2;
            ans += total - bad[c];
        }
        return ans;
    }
};
