#include <iostream>
#include <vector>
#include <iomanip>
#include <cmath>
#include <climits>
#include <algorithm>
#include <unordered_map>
#include <set>
#include <numeric>
#include <stack>
using namespace std;

void P1025()
{
    int n, k;
    cin >> n >> k;

    // dp[i][j]：把 i 分成 j 个正整数之和的方案数
    vector<vector<int>> dp(n + 1, vector<int>(k + 1, 0));
    dp[0][0] = 1; // 边界：0 分成 0 份，1 种方案

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= min(i, k); j++)
        {
            // 方案一：至少有一个 1，去掉一个 1，剩下 i-1 分成 j-1 份
            // 方案二：所有份都 >= 2，每份减 1，剩下 i-j 分成 j 份
            dp[i][j] = dp[i - 1][j - 1] + dp[i - j][j];
        }
    }

    cout << dp[n][k] << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P1025();
    return 0;
}
#endif