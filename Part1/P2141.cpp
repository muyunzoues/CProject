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

void P2141()
{
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }
    sort(nums.begin(), nums.end());
    int tar = n - 1;
    int count = 0;
    while (tar > 1)
    {
        int l = 0, r = tar - 1;
        bool flag = false;
        while (l < r)
        {
            if (nums[l] + nums[r] == nums[tar])
            {
                flag = true;
                break;
            }
            else if (nums[l] + nums[r] > nums[tar])
            {
                r--;
            }
            else
            {
                l++;
            }
        }
        if (flag)
        {
            count++;
        }
        tar--;
    }
    cout << count << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P2141();
    return 0;
}
#endif