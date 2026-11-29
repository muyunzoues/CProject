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
    int num;
    int price;
};

void P1421()
{
    int n;
    cin >> n;
    vector<node> items(3);
    int res = INT_MAX;
    for (int i = 0; i < 3; i++)
    {
        int num, price;
        cin >> num >> price;
        int temp1 = n / num;
        int temp2 = n % num;
        if (temp2 == 0)
        {
            res = min(res, temp1 * price);
        }
        else
        {
            res = min(res, (temp1 + 1) * price);
        }
    }
    cout << res << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P1421();
    return 0;
}
#endif