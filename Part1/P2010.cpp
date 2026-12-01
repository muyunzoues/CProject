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

bool isLeap(int y)
{
    return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}
int daysInMonth(int y, int m)
{
    int days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (m == 2 && isLeap(y))
        return 29;
    return days[m];
}
int addDays(int date)
{
    int y = date / 10000;
    int m = (date / 100) % 100;
    int d = date % 100;
    d++;
    if (d > daysInMonth(y, m))
    {
        d = 1;
        m++;
        if (m > 12)
        {
            m = 1;
            y++;
        }
    }
    return y * 10000 + m * 100 + d;
}
bool isHuiWen(string s)
{
    int i = 0, j = s.size() - 1;
    while (i <= j)
    {
        if (s[i] != s[j])
        {
            return false;
        }
        i++;
        j--;
    }
    return true;
}
void P2010()
{
    int date1, date2;
    cin >> date1 >> date2;
    int count = 0;
    while (date1 <= date2)
    {
        string s = to_string(date1);
        if (isHuiWen(s))
        {
            count++;
        }
        date1=addDays(date1);
    }
    cout << count;
}

#ifndef LUOGU_MAIN
int main()
{
    P2010();
    return 0;
}
#endif