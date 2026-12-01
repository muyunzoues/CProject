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

// 字符串A,B的比较规则为如果第一位的 ASCII 码不同则 ASCII 码大的那个字符串，否则比较第 x+1 位。如果某一位的 ASCII 码为空而另一位非空则这一位为空的字符串小。
bool cmp(string a, string b)
{
    return a + b > b + a;
}
void P1012()
{
    int n;
    cin >> n;
    vector<string> ss(n);
    for (int i = 0; i < n; i++)
    {
        cin >> ss[i];
    }
    sort(ss.begin(), ss.end(), cmp);
    for (int i = 0; i < n; i++)
    {
        cout << ss[i];
    }
}

#ifndef LUOGU_MAIN
int main()
{
    P1012();
    return 0;
}
#endif