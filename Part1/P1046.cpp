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

void P1046()
{
    vector<int> nums(10);
    int h;
    for (int i = 0; i < 10; i++)
    {
        cin >> nums[i];
    }
    cin >> h;
    int res = 0;
    for (int i = 0; i < 10; i++)
    {
        if (h + 30 >= nums[i])
        {
            res++;
        }
    }
    cout << res << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P1046();
    return 0;
}
#endif