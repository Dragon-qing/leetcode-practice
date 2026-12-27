/*
 * @Author: Dragon-qing
 * @Date: 2026-12-27
 * @LastEditors: Dragon-qing
 * @FilePath: \leetcode\src\3894\solution.cpp
 * @Description: 模拟
 */
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string trafficSignal(int timer) {

        if (timer == 0) {
            return "Green";
        } else if (timer == 30) {
            return "Orange";
        } else if (timer > 30 && timer <= 90) {
            return "Red";
        }

        return "Invalid";
    }
};
