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

void P1067()
{
    int n;
    cin >> n;
    vector<int> a(n + 1);
    for (int i = 0; i <= n; i++)
        cin >> a[i];

    string res;
    for (int i = 0; i <= n; i++)
    {
        int coef = a[i];
        int exp = n - i;

        if (coef == 0)
            continue;

        // 处理符号
        if (coef < 0)
        {
            res += '-';
        }
        else if (!res.empty())
        {
            res += '+';
        }
        // 首项正数不加 '+'

        int absCoef = abs(coef);

        if (exp == 0)
        {
            res += to_string(absCoef);
        }
        else
        {
            if (absCoef != 1)
                res += to_string(absCoef);
            res += 'x';
            if (exp > 1)
            {
                res += '^';
                res += to_string(exp);
            }
        }
    }

    cout << res << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P1067();
    return 0;
}
#endif