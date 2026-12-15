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

void P2615()
{
    int n;
    cin >> n;
    vector<vector<int>> nums(n, vector<int>(n, 0));
    if (n % 2 != 1)
    {
        return;
    }
    nums[0][n / 2] = 1;
    int i = 0, j = n / 2;
    for (int k = 2; k <= n * n; k++)
    {
        if (i == 0 && j != n - 1)
        {
            nums[n - 1][j + 1] = k;
            i = n - 1;
            j = j + 1;
        }
        else if (i != 0 && j == n - 1)
        {
            nums[i - 1][0] = k;
            i = i - 1;
            j = 0;
        }
        else if (i == 0 && j == n - 1)
        {
            nums[i + 1][j] = k;
            i = i + 1;
        }
        else if (nums[i - 1][j + 1] == 0 && i != 0 && j != n - 1)
        {
            nums[i - 1][j + 1] = k;
            i = i - 1;
            j = j + 1;
        }
        else
        {
            nums[i + 1][j] = k;
            i = i + 1;
            j = j;
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << nums[i][j] << " ";
        }
        cout << endl;
    }
}

#ifndef LUOGU_MAIN
int main()
{
    P2615();
    return 0;
}
#endif