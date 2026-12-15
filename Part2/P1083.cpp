#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

struct node
{
    int d;
    int s;
    int t;
};

void P1083()
{
    int n, m;
    cin >> n >> m;
    vector<int> nums(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> nums[i];
    }
    vector<node> nodes(m + 1);
    for (int i = 1; i <= m; i++)
    {
        cin >> nodes[i].d >> nodes[i].s >> nodes[i].t;
    }
    for (int i = 1; i <= m; i++)
    {
        int d = nodes[i].d;
        int s = nodes[i].s;
        int t = nodes[i].t;
        for (int j = s; j <= t; j++)
        {
            if (nums[j] < d)
            {
                cout << -1 << endl;
                cout << i << endl;
                return;
            }
            else
            {
                nums[j] -= d;
            }
        }
    }
    cout << 0 << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P1083();
    return 0;
}
#endif