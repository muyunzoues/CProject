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
    int dir;
    string job;
};

void P1563()
{
    int n, m;
    cin >> n >> m;
    vector<node> nodes(n);
    for (int i = 0; i < n; i++)
    {
        cin >> nodes[i].dir >> nodes[i].job;
    }
    int count = 0;
    for (int i = 0; i < m; i++)
    {
        int x, y;
        cin >> x >> y;
        if (x == nodes[count].dir)
        {
            count -= y;
        }
        else
        {
            count += y;
        }
        if (count < 0)
        {
            count += n;
        }
        else if (count >= n)
        {
            count -= n;
        }
    }
    cout << nodes[count].job << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P1563();
    return 0;
}
#endif