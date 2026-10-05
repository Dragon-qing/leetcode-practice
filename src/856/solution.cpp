/*
 * @Author: Dragon-qing
 * @Date: 2026-10-05
 * @LastEditors: Dragon-qing
 * @FilePath: \leetcode\src\856\solution.cpp
 * @Description: 字符串，栈
 */
#include <bits/stdc++.h>
using namespace std;

/*
 * @lc app=leetcode.cn id=856 lang=cpp
 *
 * [856] 括号的分数
 */

// @lc code=start
class Solution {
public:
    int scoreOfParentheses(string s) {
        int depth = 0;
        int ans = 0;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(') {
                depth++;
            } else {
                depth--;
                if (s[i - 1] == '(') {
                    // 找到一对括号
                    ans += 1 << depth;
                }
            }
        }

        return ans;
    }
};
// @lc code=end

