/*
 * @Author: Dragon-qing
 * @Date: 2026-12-22
 * @LastEditors: Dragon-qing
 * @FilePath: \leetcode\src\3545\solution.cpp
 * @Description: 哈希表
 */
#include <bits/stdc++.h>
using namespace std;

/*
 * @lc app=leetcode.cn id=3545 lang=cpp
 *
 * [3545] 不同字符数量最多为 K 时的最少删除数
 */

// @lc code=start
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> word(26, 0);
        int curType = 0;

        for (char c : s) {
            if (word[c - 'a'] == 0) {
                curType++;
            }
            word[c - 'a'] += 1;
        }

        if (curType <= k) {
            return 0;
        }
        int res = 0;
        ranges::sort(word);

        for (int i : word) {
            if (i > 0) {
                res += i;
                curType--;
            }
            if (curType == k) break;
        }

        return res;
    }
};
// @lc code=end

