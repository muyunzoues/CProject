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

int n, k;
int res;
vector<int> nums;

bool isPrim(int x)
{
    if (x < 2)
    {
        return false;
    }
    for (int i = 2; i * i <= x; i++)
    {
        if (x % i == 0)
        {
            return false;
        }
    }
    return true;
}

void dfs(int start, int cnt, int sum)
{
    if (cnt == k)
    {
        if (isPrim(sum))
        {
            res++;
        }
        return;
    }
    for (int i = start; i < n; i++)
    {
        dfs(i + 1, cnt + 1, sum + nums[i]);
    }
}

void P1036()
{
    cin >> n >> k;
    for (int i = 0; i < n; i++)
    {
        int num;
        cin >> num;
        nums.push_back(num);
    }
    dfs(0, 0, 0);
    cout << res << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P1036();
    return 0;
}
#endif