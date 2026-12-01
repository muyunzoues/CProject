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

void P1055()
{
    string s;
    cin >> s;
    vector<char> nums;
    for (char t : s)
    {
        if (t == '-')
        {
            continue;
        }
        nums.push_back(t);
    }
    char back = nums[nums.size() - 1];
    int res = 0;
    for (int i = 0; i < nums.size() - 1; i++)
    {
        int mul = i + 1;
        res += (nums[i] - '0') * mul;
    }
    if (res % 11 == (back - '0') || (res % 11 == 10 && back == 'X'))
    {
        cout << "Right" << endl;
    }
    else
    {
        s = s.substr(0, s.length() - 1);
        if (res % 11 == 10)
        {
            s += 'X';
        }
        else
        {
            s += ('0' + res % 11);
        }
        cout << s << endl;
    }
}

#ifndef LUOGU_MAIN
int main()
{
    P1055();
    return 0;
}
#endif