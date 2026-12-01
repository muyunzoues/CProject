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

void P5534()
{
    long long a1, a2, n;
    cin >> a1 >> a2 >> n;
    long long d = a2 - a1;
    long long res = a1 + a2;
    vector<long long> dp(n + 1);
    dp[1] = a1;
    dp[2] = a2;s
    for (long long i = 3; i <= n; i++)
    {
        dp[i] = dp[i - 1] + d;
        res += dp[i];
    }
    cout << res << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P5534();
    return 0;
}
#endif