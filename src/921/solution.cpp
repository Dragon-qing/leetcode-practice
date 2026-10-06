/*
 * @Author: Dragon-qing
 * @Date: 2026-10-06
 * @LastEditors: Dragon-qing
 * @FilePath: \leetcode\src\921\solution.cpp
 * @Description: 栈，字符串
 */
#include <bits/stdc++.h>
using namespace std;

/*
 * @lc app=leetcode.cn id=921 lang=cpp
 *
 * [921] 使括号有效的最少添加
 */

// @lc code=start
class Solution {
public:
    int minAddToMakeValid(string s) {
        int leftCnt = 0;
        int rightCnt = 0;

        for (char c : s) {
            if (c == '(') {
                leftCnt++;
            } else {
                if (leftCnt == 0) {
                    rightCnt++;
                } else {
                    leftCnt--;
                }
            }
        }

        return leftCnt + rightCnt;
    }
};
// @lc code=end

