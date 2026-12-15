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

void P4994()
{
    int m;
    cin >> m;

    int a = 0, b = 1; // F(0), F(1)
    for (int i = 2;; i++)
    {
        int c = (a + b) % m; // F(i) % m
        if (b == 0 && c == 1)
        {                          // F(i-1) % m == 0 && F(i) % m == 1
            cout << i - 1 << endl; // n = i-1
            break;
        }
        a = b;
        b = c;
    }
}

#ifndef LUOGU_MAIN
int main()
{
    P4994();
    return 0;
}
#endif