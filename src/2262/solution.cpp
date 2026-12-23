/*
 * @Author: Dragon-qing
 * @Date: 2026-12-23
 * @LastEditors: Dragon-qing
 * @FilePath: \leetcode\src\2262\solution.cpp
 * @Description: 动态规划
 */
#include <bits/stdc++.h>
using namespace std;

/*
 * @lc app=leetcode.cn id=2262 lang=cpp
 *
 * [2262] 字符串的总引力
 */

// @lc code=start
class Solution {
public:
    long long appealSum(string s) {
        long long res = 0;
        int n = s.size();
        int left = 0;
        vector<int> pos(26, -1);
        // 计算每个元素对其子串的贡献值
        for (int i = 0; i < n; i++) {

            if (pos[s[i] - 'a'] == -1) {
                left = 0;
            } else {
                left = pos[s[i] - 'a'] + 1;
            }
            // 前面有相同元素时，右边只用取到其右边一位
            pos[s[i] - 'a'] = i;
            res += (i - left + 1) * (n - i);
        }

        return res;
    }
};
// @lc code=end

int main()
{
    Solution s;
    int res = s.appealSum("abbca");
    cout << res;
    return 0;
}
