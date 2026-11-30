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
    int left;
    int right;
};

bool cmp(node &n1, node &n2)
{
    return n1.left < n2.left;
}

void P1047()
{
    int l, m;
    cin >> l >> m;
    vector<node> nodes(m);
    for (int i = 0; i < m; i++)
    {
        cin >> nodes[i].left >> nodes[i].right;
    }
    sort(nodes.begin(), nodes.end(), cmp);
    vector<node> tar;
    int curL = nodes[0].left;
    int curR = nodes[0].right;
    for (int i = 1; i < m; i++)
    {
        int l = nodes[i].left;
        int r = nodes[i].right;
        if (l <= curR)
        {
            curR = max(curR, r);
        }
        else
        {
            node temp;
            temp.left = curL;
            temp.right = curR;
            tar.push_back(temp);
            curL = l;
            curR = r;
        }
    }
    node temp;
    temp.left = curL;
    temp.right = curR;
    tar.push_back(temp);
    int count = 0;
    for (int i = 0; i < tar.size(); i++)
    {
        count += tar[i].right - tar[i].left + 1;
    }
    cout << l + 1 - count << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P1047();
    return 0;
}
#endif