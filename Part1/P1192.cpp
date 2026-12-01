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

void P1192()
{
    int n, k;
    cin >> n >> k;
    vector<int> dp(n + 1, 0);
    dp[0] = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= k && i - j >= 0; j++)
        {
            dp[i] = (dp[i] + dp[i - j]) % 100003;
        }
    }
    cout << dp[n] << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P1192();
    return 0;
}
#endif