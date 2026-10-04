/*
 * @Author: Dragon-qing
 * @Date: 2026-10-04
 * @LastEditors: Dragon-qing
 * @FilePath: \leetcode\src\678\solution.cpp
 * @Description: 贪心
 */
#include <bits/stdc++.h>
using namespace std;

/*
 * @lc app=leetcode.cn id=678 lang=cpp
 *
 * [678] 有效的括号字符串
 */

// @lc code=start
class Solution {
public:
    bool checkValidString(string s) {
        int mn = 0, mx = 0;
        for (char c : s) {
            if (c == '(') {
                mn++;
                mx++;
            } else if (c == ')') {
                mn--;
                mx--;
                if (mx < 0) {return false;}
            } else {
                mn--;
                mx++;
            }
            mn = max(0, mn);
        }

        return 0 == mn;
    }
};
// @lc code=end

