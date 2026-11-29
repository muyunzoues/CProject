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

vector<int> getNums(int num)
{
    vector<int> res;
    while (num > 0)
    {
        int temp = num % 10;
        res.push_back(temp);
        num /= 10;
    }
    return res;
}

void P1307()
{
    int num;
    cin >> num;
    vector<int> nums;
    if (num < 0)
    {
        nums = getNums(-num);
    }
    else
    {
        nums = getNums(num);
    }
    int res = 0;
    int n = nums.size();
    int i = 0;
    while (i < n && nums[i] == 0)
    {
        i++;
    }
    while (i < n)
    {
        res = res * 10 + nums[i];
        i++;
    }
    if (num < 0)
    {
        cout << -res << endl;
    }
    else
    {
        cout << res << endl;
    }
}

#ifndef LUOGU_MAIN
int main()
{
    P1307();
    return 0;
}
#endif