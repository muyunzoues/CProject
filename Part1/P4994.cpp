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

void P1028()
{
    int n;
    cin >> n;
    vector<int> f(n + 1);
    f[1] = 1;
    f[2] = 2;
    f[3] = 2;
    for (int i = 3; i <= n; i++)
    {
        if (i % 2 == 1)
        {
            f[i] = f[i - 1];
        }
        else
        {
            f[i] = f[i - 1] + f[i / 2];
        }
    }
    cout << f[n] << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P1028();
    return 0;
}
#endif