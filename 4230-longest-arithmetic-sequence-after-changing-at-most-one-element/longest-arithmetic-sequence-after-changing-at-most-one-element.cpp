// class Solution {
// public:
//     int longestArithmetic(vector<int>& nums) {
//         int n = nums.size();
//         if (n <= 2)
//             return n;
//         vector<vector<int>> pref(n, vector<int>{1, 0});
//         vector<vector<int>> suff(n, vector<int>{1, 0});
//         pref[0] = {1, 0};
//         pref[1] = {2, nums[1] - nums[0]};
//         for (int i = 2; i < n; i++) {
//             int diff = nums[i] - nums[i - 1];
//             if (diff == pref[i - 1][1]) {
//                 pref[i] = {pref[i - 1][0] + 1, diff};
//             } else {
//                 pref[i] = {2, diff};
//             }
//         }
//         suff[n - 1] = {1, 0};
//         suff[n - 2] = {2, nums[n - 1] - nums[n - 2]};
//         for (int i = n - 3; i >= 0; i--) {
//             int diff = nums[i + 1] - nums[i];
//             if (diff == suff[i + 1][1]) {
//                 suff[i] = {suff[i + 1][0] + 1, diff};
//             } else {
//                 suff[i] = {2, diff};
//             }
//         }
//         int res = 3;
//         for (int i = 0; i < n; i++) {
//             int left = 0;
//             int right = 0;
//             if (i > 0)
//                 res = max(res, pref[i - 1][0] + 1);
//             if (i < n - 1)
//                 res = max(res, suff[i + 1][0] + 1);
//             if (i > 0 && i < n - 1) {
//                 int d = nums[i + 1] - nums[i - 1];
//                 if (d % 2 == 0) {
//                     int target = d / 2;
//                     left = (pref[i - 1][0] == 1 || target == pref[i - 1][1])? pref[i - 1][0]: 1;
//                     right = (suff[i + 1][0] == 1 || target == suff[i + 1][1])? suff[i + 1][0]: 1;
//                     res = max(res, left + 1 + right);
//                 }
//             }
//         }
//         return res;
//     }
// };

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;

        vector<int> L(n, 1), R(n, 1);   // L[i]: longest AP ending at i, R[i]: longest AP starting at i
        L[1] = 2;
        for (int i = 2; i < n; i++)
            L[i] = (nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) ? L[i-1] + 1 : 2;

        R[n-2] = 2;
        for (int i = n - 3; i >= 0; i--)
            R[i] = (nums[i+1] - nums[i] == nums[i+2] - nums[i+1]) ? R[i+1] + 1 : 2;

        int res = 3;
        for (int i = 0; i < n; i++) {
            if (i > 0)     res = max(res, L[i-1] + 1);   // change nums[i] to extend the left run
            if (i < n - 1) res = max(res, R[i+1] + 1);   // change nums[i] to extend the right run

            if (i > 0 && i < n - 1) {                    // change nums[i] to bridge both sides
                int d = nums[i+1] - nums[i-1];
                if (d % 2 == 0) {
                    int t = d / 2;
                    int left  = (i >= 2     && nums[i-1] - nums[i-2] == t) ? L[i-1] : 1;
                    int right = (i + 2 < n  && nums[i+2] - nums[i+1] == t) ? R[i+1] : 1;
                    res = max(res, left + 1 + right);
                }
            }
        }
        return res;
    }
};