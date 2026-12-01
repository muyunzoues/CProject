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
int n, m, k;
struct node
{
    vector<int> days;
    vector<int> flags;
};
void P5594()
{
    cin >> n >> m >> k;
    vector<vector<int>> nums;
    for (int i = 0; i < n; i++)
    {
        vector<int> tmp;
        for (int i = 0; i < m; i++)
        {
            int num;
            cin >> num;
            tmp.push_back(num);
        }
        nums.push_back(tmp);
    }
    vector<int> res(k + 1);
    for (int j = 0; j < m; j++)
    {
        set<int> s;
        for (int i = 0; i < n; i++)
        {
            s.insert(nums[i][j]);
        }
        for (int x : s)
        {
            res[x]++;
        }
    }
    for (int i = 1; i <= k; i++)
    {
        cout << res[i] << " ";
    }
}

#ifndef LUOGU_MAIN
int main()
{
    P5594();
    return 0;
}
#endif