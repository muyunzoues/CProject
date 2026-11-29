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

void P1980()
{
    int n, x;
    cin >> n >> x;
    int res = 0;
    for (int i = 1; i <= n; i++)
    {
        int temp = i;
        while (temp)
        {
            if (temp % 10 == x)
            {
                res++;
            }
            temp /= 10;
        }
    }
    cout << res << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P1980();
    return 0;
}
#endif