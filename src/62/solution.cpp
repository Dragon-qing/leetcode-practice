/*
 * @Author: Dragon-qing
 * @Date: 2026-12-22
 * @LastEditors: Dragon-qing
 * @FilePath: \leetcode\src\62\solution.cpp
 * @Description: 动态规划
 */
#include <bits/stdc++.h>
using namespace std;

/*
 * @lc app=leetcode.cn id=62 lang=cpp
 *
 * [62] 不同路径
 */

// @lc code=start
class Solution {
public:
    int uniquePaths(int m, int n) {
        vector dp(m, vector<int>(n, 0));
        
        for (int r = 0; r < m; r++) {
            dp[r][0] = 1;
        }
        for (int c = 0; c < n; c++) {
            dp[0][c] = 1;
        }
        for (int r = 1; r < m; r++) {
            for (int c = 1; c < n; c++) {
                dp[r][c] = dp[r - 1][c] + dp[r][c - 1];
                // 当前格子中的数目为相邻左边一格+相邻上边一格
            }
        }

        return dp[m - 1][n - 1];
    }
};
// @lc code=end

