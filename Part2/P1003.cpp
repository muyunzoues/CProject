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
struct node
{
    int a;
    int b;
    int g;
    int k;
};

void P1003()
{
    int n;
    cin >> n;
    vector<node> nodes(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> nodes[i].a >> nodes[i].b >> nodes[i].g >> nodes[i].k;
    }
    int x, y;
    cin >> x >> y;
    int res = -1;
    for (int i = 1; i <= n; i++)
    {
        if (x >= nodes[i].a && x <= nodes[i].a + nodes[i].g && y >= nodes[i].b && y <= nodes[i].b + nodes[i].k)
        {
            res = i;
        }
    }
    cout << res << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P1003();
    return 0;
}
#endif